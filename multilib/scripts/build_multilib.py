#!/usr/bin/env python3
"""Build multilib/ from data/manifest.csv (made by manifest.py).

  python3 manifest.py          # selection -> multilib/data/manifest.csv
  python3 build_multilib.py    # copy files + READMEs + libraries.csv + index.csv + top README

Fork files come from the bare repo ~/.cache/forkscan/kactl.git (pinned commit), library files from the shallow
clones in ~/.cache/forkscan/ext/ (pinned commit = their HEAD). Tier-1 kth / content/my files are symlinks into content/.
"""
import csv, os, re, shutil, subprocess, collections, json, statistics
from items import *
from status import load_status
from manifest import OUT, EXT, BARE, build_rows, write

CHAP_ORDER = ['data-structures', 'graph', 'geometry', 'strings', 'number-theory', 'numerical', 'combinatorial', 'various']
# known bugs found by our tests / reading, keyed by (repo, path suffix)
KNOWN = [
    ('maspypy/library', 'flow/hungarian.hpp', 'wrong: returned match list is wrong when rows < columns (the cost is correct)'),
    ('brunomaletta/Biblioteca', 'Matematica/coprimeBasis.cpp', 'wrong: basis is not coprime in about 35% of random cases'),
    ('bicsi/kactl', 'content/data-structures/SegTree.h', 'no_compile: syntax error'),
    ('bicsi/kactl', 'content/geometry/DCEL.h', 'no_compile: syntax error'),
    ('bicsi/kactl', 'content/numerical/LinearRecurrence.h', 'no_compile: syntax error'),
    ('bicsi/kactl', 'content/data-structures/DSU.h', 'fragment: has no union operation'),
]
HOW_TXT = {'kth': 'kactl', 'my': 'own port', 'lib': 'library', 'new': 'fork: algorithm kactl lacks',
           'replaces-removed': 'fork: replaces a kactl file it removed', 'rewrite': 'fork: rewrite of the kactl file',
           'modified': 'fork: modified kactl file', 'tweak': 'fork: small change to kactl file'}


def cmt(path): return '#' if path.endswith('.py') else '//'


def strip_tex(s): return re.sub(r'\s+', ' ', re.sub(r'\\[a-zA-Z]+|\$|\{|\}', '', s)).strip()


def get_bytes(r):
    if r['repo'] in FORKS:
        return subprocess.run(['git', '--git-dir', BARE, 'show', f"{r['commit']}:{r['src_path']}"], capture_output=True).stdout
    return open(os.path.join(EXT, r['repo'].replace('/', '__'), r['src_path']), 'rb').read()


def descriptions(algos, rows):
    ex = J(A + 'explanations.json')
    import glob
    gen = {}
    for f in sorted(glob.glob(os.path.join(OUT, 'data/desc_out_*.json'))): gen.update(json.load(open(f)))
    titles = collections.defaultdict(list)       # algo -> [titles]
    kc = {c['path']: c for c in J(A + 'cards_kactl.json')}
    for r in rows:
        if r['repo'] == 'kth/kactl' and kc.get(r['src_path'], {}).get('title'): titles[r['algo']].insert(0, kc[r['src_path']]['title'])
    for c in J(D + 'ext_cards.json'):
        pass
    out = {}
    for a in algos:
        d = ex.get(a) or gen.get(a)
        if not d and titles.get(a): d = strip_tex(titles[a][0])
        out[a] = d or ''
    return out


def main():
    rows, stat, fstat = build_rows()
    write(rows, os.path.join(OUT, 'data/manifest.csv'))
    man = list(csv.DictReader(open(os.path.join(OUT, 'data/manifest.csv'))))
    # wipe generated chapter dirs
    for c in CHAP_ORDER:
        shutil.rmtree(os.path.join(OUT, c), ignore_errors=True)
    st = load_status()
    style = {(x['repo'], x['path']): x for x in J(D + 'harness/style_merged.json')}
    # ---- copy
    for r in man:
        dest = os.path.join(OUT, r['dest']); os.makedirs(os.path.dirname(dest), exist_ok=True)
        if r['repo'] in ('kth/kactl', 'this repo'):
            os.symlink(os.path.relpath(os.path.join(ROOT, r['src_path']), os.path.dirname(dest)), dest); continue
        data = get_bytes(r)
        assert data, ('empty', r)
        url = f"https://github.com/{r['repo']}/blob/{r['commit']}/{r['src_path'].lstrip('/')}"
        with open(dest, 'wb') as f:
            f.write(f"{cmt(dest)} Source: {url}\n".encode() + data)
    # ---- per-algorithm README
    by = collections.defaultdict(list)
    for r in man: by[r['algo']].append(r)
    desc = descriptions(by, man)

    def status_of(r):
        for repo, suf, txt in KNOWN:
            if r['repo'] == repo and r['src_path'].endswith(suf): return txt, ''
        s = st.get((r['repo'], r['src_path']))
        if not s:
            return ('kactl (reference)' if r['repo'] == 'kth/kactl' else 'not tested'), ''
        extra = ''
        if s['time_ms'] and s['ref_ms']: extra = f"{s['time_ms'] / s['ref_ms']:.2f}x kactl time ({s['bench']})"
        elif s['time_ms']: extra = f"{s['time_ms']:.0f} ms ({s['bench']})"
        return s['status'].replace('_', ' '), extra

    index = []
    for a, rs in sorted(by.items()):
        chap = rs[0]['chapter']; d = os.path.join(OUT, chap, a)
        n1 = sum(1 for r in rs if '/other/' not in r['dest']); n2 = len(rs) - n1
        lines = [f"# {a}\n", f"{chap} · {n1} at the top level (kactl / tier 1) · {n2} in `other/` (tier 2)\n"]
        lines.append((desc[a] or '_No description yet._') + '\n')
        lines.append('| file | source | tier | kind | status | speed | simplicity vs kactl | original |\n|---|---|---|---|---|---|---|---|')
        for r in sorted(rs, key=lambda r: (r['dest'].count('/other/'), r['dest'])):
            s, sp = status_of(r)
            sy = style.get((r['repo'], r['src_path']))
            simp = f"{sy['A']}/{sy['B']}".replace('_', ' ') if sy else ''
            rel = r['dest'].split(a + '/', 1)[1]
            orig = (f"[{r['src_path']}](https://github.com/{r['repo']}/blob/{r['commit']}/{r['src_path'].lstrip('/').replace(' ', '%20')})" if r['commit'] else r['src_path'])
            lines.append(f"| [{rel}]({rel.replace(' ', '%20')}) | {r['repo']} | {r['tier'] if r['repo'] not in FORKS else '2 (fork)'} | {HOW_TXT[r['how']]} | {s} | {sp} | {simp} | {orig} |")
            index.append([chap, a, r['repo'], r['tier'], r['how'], r['dest'], s])
        open(os.path.join(d, 'README.md'), 'w').write('\n'.join(lines) + '\n')
    with open(os.path.join(OUT, 'index.csv'), 'w', newline='') as f:
        w = csv.writer(f); w.writerow(['chapter', 'algorithm', 'source', 'tier', 'kind', 'path', 'status']); w.writerows(sorted(index))
    # ---- libraries.csv
    score = {x['repo']: x for x in csv.DictReader(open(D + 'library_scorecard.csv'))}
    ftab = {x['fork']: x for x in csv.DictReader(open(os.path.join(ROOT, 'build/handoff/forks_table.csv')))}
    ratio = collections.defaultdict(list)
    for (repo, path), s in st.items():
        if s['status'] == 'ok' and s['time_ms'] and s['ref_ms']: ratio[repo].append(s['time_ms'] / s['ref_ms'])
    srcs = collections.OrderedDict()
    for r in man: srcs.setdefault(r['repo'], r)
    with open(os.path.join(OUT, 'libraries.csv'), 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['source', 'tier', 'url', 'commit', 'files_included', 'algorithms', 'tested_files', 'test_files_in_repo', 'size_vs_kactl_median', 'time_vs_kactl_median', 'stars'])
        for repo, r0 in srcs.items():
            rs = [r for r in man if r['repo'] == repo]
            sc = score.get(repo, {})
            url = 'this repo (content/)' if repo in ('kth/kactl', 'this repo') else f'https://github.com/{repo}'
            tier = 'tier 1' if r0['tier'] == '1' else 'tier 2' + (' (fork)' if repo in FORKS else '')
            tested = sum(1 for r in rs if (r['repo'], r['src_path']) in st)
            tm = f"{statistics.median(ratio[repo]):.2f}" if ratio.get(repo) else ''
            w.writerow([repo, tier, url, r0['commit'], len(rs), len({r['algo'] for r in rs}), tested, sc.get('test_files', ''),
                        sc.get('core_size_vs_kactl_median', ''), tm, sc.get('stars', '') or ftab.get(repo, {}).get('stars', '')])
    # ---- top README
    nalgo = len(by); nfile = len(man)
    chap_counts = collections.Counter(rs[0]['chapter'] for rs in by.values())
    top = f"""# multilib — algorithm archive

{nfile} files in {nalgo} algorithm folders, collected from kactl, 5 tier-1 libraries, 8 tier-2 libraries and 6 kactl forks.
Layout: `<chapter>/<algorithm>/` (chapters as in kactl). Each folder has a `README.md` with a table of all implementations.

```
<chapter>/<algorithm>/
  <File>.h                 kactl (symlink into ../../../content/) and own ports (content/my)
  <repo>__<File>.<ext>     tier-1 libraries: maspypy, Nyaan, ei1333, beet-aizu, ac-library
  other/<repo>__<File>     tier 2: ShahjalalShohag, spaghetti-source, indy256, bqi343, kmyk, ngthanhtrung23,
                           brunomaletta (Biblioteca), dacin21, and the forks bicsi, hockyy, ahsoltan,
                           potatoesandfrenchfries, SathvikKuthuru, sharaelong
```

- Every copied file starts with `// Source: <GitHub permalink>` (`# Source:` in Python). Only the algorithm's own file is copied, not its helper headers.
- **Any code outside tier 1 may be buggy.** Only a small sample was ever tested; files that failed are included and marked in the folder README.
- Tier 1 (kactl, own ports, the 5 libraries) is trusted by assumption, not by test.
- Status in the READMEs is only what we measured: `ok`, `ok with limits`, `wrong`, `no compile`, `unsupported`, `timeout`; everything else says `not tested`.
  Measured only for 9 benchmark algorithms (segment-tree, lazy-segment-tree, dsu, hungarian, scc, convolution, aho-corasick, matroid-intersection, suffix-array)
  by comparing with a brute force on random inputs; speed is the time relative to kactl's version of the same benchmark.
  Simplicity (vs kactl) comes from two model judgements, for the same benchmark files only.
- Folder names come from model-made labels merged by script and by hand (`scripts/names.py`); they can be wrong or split/merge things you would not.
  Languages: C++ mostly, also Java, Kotlin, Python (indy256's Java files were never compiled: no JDK).
- Fork files are included only if the fork added an algorithm kactl lacks, replaced a kactl file it removed, or changed a kactl algorithm file (rewrite/modified/tweak).

Files: [libraries.csv](libraries.csv) (one row per source), [index.csv](index.csv) (one row per file), [data/manifest.csv](data/manifest.csv) (selection with source paths and commits).
Rebuild: `cd scripts && python3 manifest.py && python3 build_multilib.py`.

Folders per chapter: {', '.join(f'{c} {chap_counts[c]}' for c in CHAP_ORDER)}.
"""
    open(os.path.join(OUT, 'README.md'), 'w').write(top)
    print(nfile, 'files', nalgo, 'folders;', sum(1 for a in by if not desc[a]), 'without description')


if __name__ == '__main__':
    main()
