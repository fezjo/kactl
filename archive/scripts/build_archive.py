#!/usr/bin/env python3
"""Build the algorithm archive tree from the analysis data (archive/data) and the fetched fork repos.

  archive/<kactl chapter>/<algorithm>/
      <File>.h                      symlink to the kactl version(s) under content/   (tier 1, curated)
      <owner>__<File>.h             implementations from verified forks              (tier 2, header has the source URL)
      others/<owner>__<File>.h      implementations from all other forks             (tier 3)
      README.md                     explanation + table of all implementations
  archive/index.csv  archive/README.md (the generated parts)

Inputs  (archive/data): forks.csv, fork-scan.json, cards_forks.json, cards_kactl.json, labels_forks.json,
        labels_kactl.json, label_map.json, reconcile_map.json, explanations.json, verified.txt
Fork contents come from a bare repo with refs/forks/<owner>__<repo> (see scripts/fork_scan.py --fetch-csv);
the commit of every fork is pinned in data/fork_shas.json so the source URLs are permanent links.

usage: build_archive.py [--forks-repo ~/.cache/forkscan/kactl.git] [--out archive] [--max-bytes 60000]
"""
import argparse, collections, csv, json, os, re, shutil, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, '..', '..'))          # repository root
CODE_EXT = {'.h', '.hpp', '.cpp', '.cc', '.c', '.py', '.java', '.kt'}

# labels' categories -> kactl chapters (used when kactl has no file for the algorithm)
CHAPTER = {'data-structure': 'data-structures', 'graph': 'graph', 'tree': 'graph', 'flow-matching': 'graph',
           'geometry': 'geometry', 'string': 'strings', 'number-theory': 'number-theory',
           'math-algebra': 'numerical', 'polynomial-fft': 'numerical', 'combinatorics': 'combinatorial',
           'dp': 'various', 'search-optimization': 'various', 'sorting': 'various', 'misc-utility': 'various',
           'contest-template': 'various', 'other': 'various'}


# kth files that were renamed in this repo when both versions were kept (scripts need the old upstream path)
RENAMED = {'content/graph/SCC.h': 'content/graph/SCCTarjan.h',
           'content/graph/GeneralMatching.h': 'content/graph/GeneralMatchingRandomized.h',
           'content/graph/hopcroftKarp.h': 'content/graph/HopcroftKarp.h'}


def load(name, default=None):
    p = os.path.join(ROOT, 'archive', 'data', name)
    return json.load(open(p)) if os.path.exists(p) else default


def comment(path): return '#' if path.endswith('.py') else '//'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--forks-repo', default=os.path.expanduser('~/.cache/forkscan/kactl.git'))
    ap.add_argument('--out', default=os.path.join(ROOT, 'archive')); ap.add_argument('--max-bytes', type=int, default=60000)
    a = ap.parse_args()

    label_map = load('label_map.json', {}); reconcile = load('reconcile_map.json', {})
    def canon(x):
        x = label_map.get(x, x); return reconcile.get(x, x)
    overrides = load('overrides.json', {})      # hand fixes of kactl file -> algorithm (labelling mistakes found by review)
    verified = {l.strip() for l in open(os.path.join(ROOT, 'archive/data/verified.txt')) if l.strip() and not l.startswith('#')}
    explanations = load('explanations.json', {})

    # ---- kactl (tier 1): files under content/, labelled
    kcards = {c['id']: c for c in load('cards_kactl.json')}
    klabels = load('labels_kactl.json')
    kactl = collections.defaultdict(list)          # algo -> [content path]
    kactl_cat = {}
    path_algo = {}                                 # content path -> algo (also used for rewrites of kactl files)
    for i, c in kcards.items():
        l = klabels[str(i)]                         # every file of the library counts, whatever the agent called its 'kind'
        if l['algo'] == 'unknown': continue
        al = overrides.get(c['path']) or canon(l['algo']); kactl[al].append(c['path']); kactl_cat[al] = l['category']; path_algo[c['path']] = al

    # ---- fork files (tiers 2/3)
    fcards = {c['id']: c for c in load('cards_forks.json')}
    flabels = load('labels_forks.json')
    scan = {r['fork']: r for r in load('fork-scan.json')}
    shas = load('fork_shas.json', {})
    def fork_sha(fork):
        if fork not in shas:
            ref = 'refs/forks/' + fork.replace('/', '__')
            shas[fork] = subprocess.run(['git', '-C', a.forks_repo, 'rev-parse', ref], capture_output=True, text=True).stdout.strip()
        return shas[fork]
    impls = collections.defaultdict(list)          # algo -> [dict(fork, path, lines, title, kind, category)]
    skipped = collections.Counter()
    for i, c in fcards.items():
        l = flabels[str(i)]
        # utility/notes labels are kept when kactl itself has that algorithm (e.g. point classes, modint, hashing)
        ok = l['kind'] == 'algorithm' or (l['kind'] in ('template-or-utility', 'notes', 'other') and canon(l['algo']) in kactl)
        if not ok or l['algo'] == 'unknown': skipped[l['kind'] if l['kind'] != 'algorithm' else 'unknown'] += 1; continue
        impls[canon(l['algo'])].append(dict(fork=c['fork'], path=c['path'], lines=c['lines'], title=c['title'], how='new', category=l['category']))
    for fork, r in scan.items():                   # rewrites of kactl algorithms are alternative implementations of them
        for x in r['rewrite']:
            al = path_algo.get(x['path']) or path_algo.get(RENAMED.get(x['path'], ''))
            if al: impls[al].append(dict(fork=fork, path=x['path'], lines=x['lines'], title=x['title'], how='rewrite', category=kactl_cat[al]))
            else: skipped['rewrite-of-unlabelled'] += 1

    # ---- write the tree
    out = a.out
    for d in os.listdir(out):                      # regenerate: drop old chapter dirs, keep data/ scripts/
        if d in CHAPTER.values() or d in ('graph', 'geometry'):
            shutil.rmtree(os.path.join(out, d))
    blob_cache, rows, big, missing = {}, [], 0, 0
    algos = sorted(set(kactl) | set(impls))
    for al in algos:
        cat = kactl_cat.get(al) or collections.Counter(x['category'] for x in impls[al]).most_common(1)[0][0]
        chap = (collections.Counter(p.split('/')[1] for p in kactl[al]).most_common(1)[0][0] if kactl.get(al) else CHAPTER.get(cat, 'various'))
        d = os.path.join(out, chap, al); os.makedirs(d, exist_ok=True)
        used = set(); table = []
        for p in sorted(kactl.get(al, [])):         # tier 1: symlinks
            name = os.path.basename(p)
            if name in used: name = os.path.basename(os.path.dirname(p)) + '__' + name
            used.add(name)
            os.symlink(os.path.relpath(os.path.join(ROOT, p), d), os.path.join(d, name))
            table.append(('kactl', name, 'kth/kactl' if '/functional/' not in p and '/my/' not in p else 'this repo', '', p, ''))
        seen_files = set()
        for im in sorted(impls.get(al, []), key=lambda x: (x['fork'] not in verified, x['fork'], x['path'])):
            owner = im['fork'].split('/')[0]; tier = 'verified' if im['fork'] in verified else 'other'
            base = os.path.basename(im['path']); name = f'{owner}__{base}'
            if (tier, name) in seen_files: name = f"{owner}__{os.path.basename(os.path.dirname(im['path']))}__{base}"
            seen_files.add((tier, name))
            sha = fork_sha(im['fork']); ref = 'refs/forks/' + im['fork'].replace('/', '__')
            key = (ref, im['path'])
            if key not in blob_cache:
                blob_cache[key] = subprocess.run(['git', '-C', a.forks_repo, 'show', f"{ref}:{im['path']}"], capture_output=True).stdout
            data = blob_cache[key]
            if not data: missing += 1; continue
            if len(data) > a.max_bytes: big += 1; continue
            url = f"https://github.com/{im['fork']}/blob/{sha}/{im['path']}"
            dest = d if tier == 'verified' else os.path.join(d, 'others'); os.makedirs(dest, exist_ok=True)
            with open(os.path.join(dest, name), 'wb') as f:
                f.write(f"{comment(base)} Source: {url}\n".encode() + data)
            table.append((tier, ('' if tier == 'verified' else 'others/') + name, im['fork'], im['lines'], im['path'], url, im['how']))
        # README
        titles = collections.Counter(re.sub(r'\s+', ' ', re.sub(r'\\[a-z]+|\$|\{|\}', '', t)).strip() for t in (x['title'] for x in impls.get(al, [])) if len(t) > 12)
        expl = explanations.get(al) or (titles.most_common(1)[0][0] if titles else '')
        n = collections.Counter(t[0] for t in table)
        with open(os.path.join(d, 'README.md'), 'w') as f:
            f.write(f"# {al}\n\n{chap} / {cat} · kactl: {n['kactl']} · verified forks: {n['verified']} · other forks: {n['other']}\n\n{expl}\n\n")
            f.write("| tier | file | repo | code lines | original |\n|---|---|---|---|---|\n")
            for t in table:
                orig = f"[{t[4]}]({t[5]})" if t[5] else t[4]
                f.write(f"| {t[0]} | {t[1]} | {t[2]} | {t[3]} | {orig} |\n")
        rows.append((chap, al, n['kactl'], n['verified'], n['other'], expl))
    json.dump(shas, open(os.path.join(ROOT, 'archive/data/fork_shas.json'), 'w'), indent=1, sort_keys=True)
    with open(os.path.join(out, 'index.csv'), 'w', newline='') as f:
        w = csv.writer(f); w.writerow(['chapter', 'algorithm', 'kactl', 'verified', 'other', 'explanation']); w.writerows(sorted(rows))
    # ---- check
    bad = [os.path.join(dp, n) for dp, _, fs in os.walk(out) for n in fs if os.path.islink(os.path.join(dp, n)) and not os.path.exists(os.path.join(dp, n))]
    print(f"{len(algos)} algorithms, {sum(r[2] for r in rows)} kactl links, {sum(r[3] for r in rows)} verified, {sum(r[4] for r in rows)} other files; "
          f"skipped {dict(skipped)}; too big {big}; missing blobs {missing}; dangling symlinks {len(bad)}")
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
