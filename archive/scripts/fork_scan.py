#!/usr/bin/env python3
"""fork-scan: decide automatically whether a fork of kactl made significant changes.

It looks at the *net* change between the merge-base with upstream and the fork's tip (not at commit counts), on
source files only, and tells apart
  new        a file whose code is not (mostly) in any upstream file: a new algorithm, even if it is the only change
  derived    a file that is partly similar to an upstream file (alternative implementation / heavy variant)
  copied     a file that is (almost) an upstream file under another path (moved, vendored layout)
  rewrite    an upstream file whose token stream changed by >= 50%
  modified   an upstream file whose tokens changed by 10-50%
  tweak      a smaller token change (bug fix, small improvement)
  format     only whitespace/comment/formatting changes (ignored)
  removed    deleted upstream files (weak signal)
Everything is token based, comments and whitespace are stripped, so reformatting / header edits do not count.

Verdict: significant (>= 1 new/derived algorithm, a rewrite, or >= 3 modified files), minor (some real code
change), trivial (nothing but formatting, docs, team name, pdf ...).

usage:
  fork-scan.py --repo PATH --base kth/main --head label=REF [--head ...]        # refs already in PATH
  fork-scan.py --repo PATH --base kth/main --fetch owner/repo [owner/repo...]   # git fetch each fork first (network!)
  fork-scan.py --repo PATH --base kth/main --fetch-csv forks.csv                # goldenfork csv, ahead>0 only (network!)
  options: --json FILE  --min-lines N  --details  --jobs N
"""
import argparse, csv, json, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

CODE_EXT = {'.h', '.hpp', '.cpp', '.cc', '.cxx', '.c', '.py', '.java', '.kt', '.rs', '.go', '.cs', '.js', '.ts'}
TEST_RE = re.compile(r'(^|/)(tests?|stress-tests?|old-unit-tests?|unit-tests?|bench\w*|\.github|node_modules|build|contest|tex)(/|$)', re.I)
SHINGLE = 4


def git(repo, *args, inp=None, check=True):
    r = subprocess.run(['git', '-C', repo, *args], input=inp, capture_output=True)
    if check and r.returncode:
        raise RuntimeError(f"git {' '.join(args)}: {r.stderr.decode(errors='replace')[:300]}")
    return r.stdout


class Blobs:
    """git cat-file --batch with one persistent process"""
    def __init__(self, repo):
        self.p = subprocess.Popen(['git', '-C', repo, 'cat-file', '--batch'], stdin=subprocess.PIPE, stdout=subprocess.PIPE)
        self.cache = {}
    def get(self, sha):
        if sha in self.cache: return self.cache[sha]
        self.p.stdin.write(sha.encode() + b'\n'); self.p.stdin.flush()
        head = self.p.stdout.readline().split()
        if len(head) < 3: data = b''
        else:
            n = int(head[2]); data = self.p.stdout.read(n); self.p.stdout.read(1)
        self.cache[sha] = data
        return data
    def close(self):
        self.p.stdin.close(); self.p.wait()


def ext(path): return os.path.splitext(path)[1].lower()
def is_code(path): return ext(path) in CODE_EXT


def strip_comments(text, e):
    text = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    text = re.sub(r'//[^\n]*', ' ', text)
    if e == '.py':
        text = re.sub(r'("""|\'\'\').*?\1', ' ', text, flags=re.S)
        text = re.sub(r'#[^\n]*', ' ', text)
    return text


TOKEN = re.compile(r'[A-Za-z_]\w*|\d+\.?\d*|\S')
def tokens(text, e):
    t = strip_comments(text, e)
    t = re.sub(r'^\s*#\s*(pragma\s+once|include\b[^\n]*)', ' ', t, flags=re.M)   # includes / pragma are not algorithm
    return TOKEN.findall(t)


def shingles(toks):
    if len(toks) < SHINGLE: return frozenset([tuple(toks)]) if toks else frozenset()
    return frozenset(tuple(toks[i:i + SHINGLE]) for i in range(len(toks) - SHINGLE + 1))


def code_lines(text, e):
    return sum(1 for l in strip_comments(text, e).splitlines() if l.strip() and not re.match(r'\s*(#\s*(pragma|include)|[{}]\s*$)', l))


def title(text):
    m = re.search(r'Description:\s*(.+)', text)
    if m: return re.sub(r'\s+', ' ', m.group(1)).strip(' *\\')[:90]
    m = re.search(r'^\s*(?:/\*+|\*)\s*(\S.*)', text, re.M)
    return (m.group(1) if m else '')[:90]


class Upstream:
    def __init__(self, repo, blobs, ref):
        self.files = {}   # path -> (shingles, ntoks)
        for line in git(repo, 'ls-tree', '-r', '-z', ref).split(b'\0'):
            if not line: continue
            meta, path = line.split(b'\t', 1); path = path.decode(errors='replace')
            sha = meta.split()[2].decode()
            if is_code(path) and not TEST_RE.search(path):
                tk = tokens(blobs.get(sha).decode(errors='replace'), ext(path))
                if len(tk) >= 20: self.files[path] = shingles(tk)
    def best(self, sh):
        """max containment of sh in any upstream file and which file"""
        best, who = 0.0, None
        if not sh: return best, who
        for p, u in self.files.items():
            c = len(sh & u) / len(sh)
            if c > best: best, who = c, p
        return best, who


def jaccard(a, b):
    if not a and not b: return 1.0
    return len(a & b) / len(a | b)


def scan(repo, base_ref, head_ref, up, blobs, min_lines):
    try: mb = git(repo, 'merge-base', base_ref, head_ref).decode().strip()
    except RuntimeError: mb = base_ref   # unrelated history (vendored copy): compare against the upstream tip
    raw = git(repo, 'diff', '--raw', '--no-abbrev', '-z', '-M60%', mb, head_ref).split(b'\0')
    items, i = [], 0
    while i < len(raw) and raw[i]:
        meta = raw[i].decode(); st = meta.split()[4]; i += 1
        if st[0] in 'RC': old, new = raw[i].decode(errors='replace'), raw[i + 1].decode(errors='replace'); i += 2
        else: old = new = raw[i].decode(errors='replace'); i += 1
        f = meta.split()
        items.append((st[0], old, new, f[2], f[3]))
    res = dict(new=[], derived=[], copied=[], rewrite=[], modified=[], tweak=[], format=[], removed=[], other={}, ahead=None)
    try: res['ahead'] = int(git(repo, 'rev-list', '--count', f'{base_ref}..{head_ref}').decode())
    except RuntimeError: pass
    for st, old, new, osha, nsha in items:
        path = new
        if not is_code(path) or TEST_RE.search(path):
            res['other'][ext(path) or '(none)'] = res['other'].get(ext(path) or '(none)', 0) + 1
            continue
        e = ext(path)
        if st == 'D':
            if old in up.files: res['removed'].append(dict(path=old))
            continue
        text = blobs.get(nsha).decode(errors='replace')
        tk = tokens(text, e); sh = shingles(tk)
        nl = code_lines(text, e)
        info = dict(path=path, lines=nl, tokens=len(tk), title=title(text))
        if st in 'AC' or old not in up.files and st != 'M':
            if nl < min_lines or len(tk) < 25: res['other']['tiny-code'] = res['other'].get('tiny-code', 0) + 1; continue
            c, who = up.best(sh)
            info.update(similar_to=who, similarity=round(c, 2))
            res['copied' if c >= 0.8 else 'derived' if c >= 0.5 else 'new'].append(info)
            continue
        otk = tokens(blobs.get(osha).decode(errors='replace'), ext(old))
        if otk == tk: res['format'].append(dict(path=path)); continue
        change = 1 - jaccard(shingles(otk), sh)
        info.update(change=round(change, 2), delta_tokens=len(tk) - len(otk), old=old if old != new else None)
        res['rewrite' if change >= 0.5 else 'modified' if change >= 0.1 else 'tweak'].append(info)
    n = lambda k: len(res[k])
    new_lines = sum(x['lines'] for x in res['new'])
    res['score'] = round(10 * n('new') + min(new_lines, 400) / 10 + 6 * n('derived') + 5 * n('rewrite') + 2 * n('modified') + 0.5 * n('tweak'), 1)
    res['verdict'] = ('significant' if n('new') or n('derived') or n('rewrite') or n('modified') >= 3
                      else 'minor' if n('modified') or n('tweak') else 'trivial')
    res['base'] = mb[:10]
    return res


SCAN_VERSION = 'v1'   # bump when the classification changes (invalidates the result cache)


def load_json(path):
    try: return json.load(open(path))
    except (OSError, ValueError): return {}


def fetch(repo, fork, pushed_at, cache, refresh):
    """Fetch the fork's branch into refs/forks/*. Cached: skipped when the ref exists and the fork has not been
    pushed to since (same pushed_at); without a pushed_at (given on the command line) an existing ref is reused."""
    owner_repo, _, branch = fork.partition(':')
    ref = 'refs/forks/' + owner_repo.replace('/', '__')
    have = subprocess.run(['git', '-C', repo, 'rev-parse', '-q', '--verify', ref], capture_output=True).returncode == 0
    if have and not refresh and (pushed_at is None or cache.get(fork, pushed_at) == pushed_at):
        return ref, False
    url = f'https://github.com/{owner_repo}.git'
    refspec = f'+{branch or "HEAD"}:{ref}'
    r = subprocess.run(['git', '-C', repo, 'fetch', '-q', '--no-tags', url, refspec], capture_output=True, text=True)
    if r.returncode: raise RuntimeError(r.stderr.strip()[:200])
    cache[fork] = pushed_at
    return ref, True


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--repo', default='.'); ap.add_argument('--base', required=True)
    ap.add_argument('--head', action='append', default=[], metavar='LABEL=REF')
    ap.add_argument('--fetch', nargs='*', default=[], metavar='OWNER/REPO[:BRANCH]')
    ap.add_argument('--fetch-csv', metavar='FILE', help='goldenfork csv; fetch forks with ahead>0')
    ap.add_argument('--json'); ap.add_argument('--min-lines', type=int, default=5)
    ap.add_argument('--details', action='store_true'); ap.add_argument('--jobs', type=int, default=4)
    ap.add_argument('--refresh', action='store_true', help='ignore the fetch and result caches')
    a = ap.parse_args()
    heads = []
    for h in a.head:
        l, _, r = h.partition('='); heads.append((l, r or l))
    forks = [(x, None) for x in a.fetch]
    if a.fetch_csv:
        for row in csv.DictReader(open(a.fetch_csv)):
            if row['ahead'] not in ('', None, '0'): forks.append((row['full_name'], row.get('last_push') or None))
    fcache_path = os.path.join(a.repo, 'forkscan-fetch.json'); fcache = load_json(fcache_path)
    if forks:
        def f(x):
            try: return x[0], fetch(a.repo, x[0], x[1], fcache, a.refresh), None
            except RuntimeError as e: return x[0], None, str(e)
        done = 0
        with ThreadPoolExecutor(a.jobs) as ex:
            for x, res, err in ex.map(f, forks):
                if err: print(f'fetch {x}: {err}', file=sys.stderr)
                else: heads.append((x, res[0])); done += res[1]
        json.dump(fcache, open(fcache_path, 'w'))
        print(f'fetched {done} of {len(forks)} forks (the rest came from the cache)', file=sys.stderr)
    blobs = Blobs(a.repo); up = Upstream(a.repo, blobs, a.base)
    rcache_path = os.path.join(a.repo, 'forkscan-results.json'); rcache = load_json(rcache_path)
    base_sha = git(a.repo, 'rev-parse', a.base).decode().strip()
    rows, hit = [], 0
    for label, ref in heads:
        try:
            key = f"{SCAN_VERSION}|{a.min_lines}|{base_sha}|{git(a.repo, 'rev-parse', ref).decode().strip()}"
            if key in rcache and not a.refresh: r = dict(rcache[key]); hit += 1
            else: r = rcache[key] = scan(a.repo, a.base, ref, up, blobs, a.min_lines)
        except RuntimeError as e: print(f'{label}: {e}', file=sys.stderr); continue
        r['fork'] = label; rows.append(r)
    blobs.close()
    json.dump(rcache, open(rcache_path, 'w'))
    print(f'scanned {len(rows) - hit} forks, {hit} results from the cache', file=sys.stderr)
    rows.sort(key=lambda r: -r['score'])
    print(f"{'fork':42} {'verdict':11} {'score':>6} {'ahead':>5} {'new':>3} {'der':>3} {'rew':>3} {'mod':>3} {'twk':>3} {'fmt':>3} {'rm':>3}")
    for r in rows:
        c = lambda k: len(r[k])
        print(f"{r['fork'][:42]:42} {r['verdict']:11} {r['score']:>6} {str(r['ahead']):>5} {c('new'):>3} {c('derived'):>3} {c('rewrite'):>3} {c('modified'):>3} {c('tweak'):>3} {c('format'):>3} {c('removed'):>3}")
        if a.details:
            for k in ('new', 'derived', 'rewrite', 'modified'):
                for x in r[k][:12]:
                    extra = f"~{x['similar_to']} {x['similarity']}" if 'similar_to' in x else f"change {x['change']}"
                    print(f"      {k:8} {x['path'][:50]:50} {x['lines']:>4} lines  {x['title'][:50]}  [{extra}]")
                if len(r[k]) > 12: print(f'      {k:8} ... and {len(r[k]) - 12} more')
    if a.json: json.dump(rows, open(a.json, 'w'), indent=1)


if __name__ == '__main__':
    main()
