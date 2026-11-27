#!/usr/bin/env python3
"""Step 0 of build_multilib: collect every candidate file (source, path, raw label) from the analysis data.

Output (importable): load_items() -> list of dicts
  repo, tier (1|2), kind ('kth'|'lib'|'fork'|'my'), path, raw (raw label), cat (label category), how (lib|new|replaces-removed|rewrite|modified|tweak)
The canonical algorithm name is added later by names.py.
"""
import json, os, collections

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
D = os.path.join(ROOT, 'build/handoff/data/')
A = os.path.join(ROOT, 'multilib/data/archive_data/')

TIER1 = ['maspypy/library', 'NyaanNyaan/library', 'ei1333/library', 'beet-aizu/library', 'atcoder/ac-library']
TIER2 = ['ShahjalalShohag/code-library', 'spaghetti-source/algorithm', 'indy256/codelibrary', 'bqi343/cp-notebook',
         'kmyk/competitive-programming-library', 'ngthanhtrung23/ACM_Notebook_new', 'brunomaletta/Biblioteca',
         'dacin21/dacin21_codebook']
FORKS = ['bicsi/kactl', 'hockyy/kactl', 'ahsoltan/kactl2', 'potatoesandfrenchfries/kactl',
         'SathvikKuthuru/CatalanHackpack', 'sharaelong/kactl']
# kactl files that were renamed in this repo when both versions were kept (fork-scan uses the old upstream path)
RENAMED = {'content/graph/SCC.h': 'content/graph/SCCTarjan.h',
           'content/graph/GeneralMatching.h': 'content/graph/GeneralMatchingRandomized.h',
           'content/graph/hopcroftKarp.h': 'content/graph/HopcroftKarp.h'}
# content/my: raw label given by hand (the 7 files are not in cards_kactl)
MY = {'MisofTree': ('misof-tree', 'data-structure'), 'QRDecomposition': ('qr-decomposition', 'math-algebra'),
      'BalancedSeparator': ('balanced-separator', 'graph'), 'JacobiSymbol': ('jacobi-symbol', 'number-theory'),
      'OfflineRangeUnion': ('offline-range-union', 'data-structure'), 'GraphCutInference': ('graph-cut-inference', 'graph'),
      'ModularLazySegmentTree': ('lazy-segment-tree', 'data-structure')}


def J(p): return json.load(open(p))


def load_items():
    items = []
    # ---- kth/kactl = content/ (labelled algorithm) + overrides
    kc = J(A + 'cards_kactl.json'); kl = J(A + 'labels_kactl.json'); ov = J(A + 'overrides.json')
    for c in kc:
        l = kl[str(c['id'])]
        if l['kind'] != 'algorithm' or l['algo'] == 'unknown': continue
        items.append(dict(repo='kth/kactl', tier=1, kind='kth', path=c['path'], raw=ov.get(c['path'], l['algo']), cat=l['category'], how='kth'))
    # ---- content/my
    for n, (a, cat) in MY.items():
        items.append(dict(repo='this repo', tier=1, kind='my', path=f'content/my/{n}.h', raw=a, cat=cat, how='my'))
    # ---- libraries (rec2 'trivial' filter is applied in names.py once canonical names exist)
    cards = J(D + 'ext_cards.json'); lab = J(D + 'ext_summary.json')['lab']
    for c in cards:
        if c['fork'] not in TIER1 + TIER2: continue
        l = lab[str(c['id'])]
        if l['kind'] != 'algorithm' or l['algo'] == 'unknown': continue
        items.append(dict(repo=c['fork'], tier=1 if c['fork'] in TIER1 else 2, kind='lib', path=c['path'], raw=l['algo'], cat=l['category'], how='lib'))
    bc = J(D + 'biblioteca/cards.json')
    bl = {x['id']: x for x in J(D + 'biblioteca/labels_0.json') + J(D + 'biblioteca/labels_1.json')}
    for c in bc:
        l = bl[c['id']]
        if l['kind'] != 'algorithm' or l['algo'] == 'unknown': continue
        items.append(dict(repo='brunomaletta/Biblioteca', tier=2, kind='lib', path=c['path'], raw=l['algo'], cat=l['category'], how='lib'))
    # ---- forks (rule in MULTILIB.md; `ours` = raw label of each kactl path, needed for rewrite/removed)
    kpath = {}
    for c in kc:
        l = kl[str(c['id'])]
        if l['kind'] == 'algorithm' and l['algo'] != 'unknown':
            kpath[c['path']] = (ov.get(c['path'], l['algo']), l['category'])
    for o, n in RENAMED.items():
        if n in kpath: kpath[o] = kpath[n]
    fc = {c['id']: c for c in J(A + 'cards_forks.json')}; fl = J(A + 'labels_forks.json')
    scan = {r['fork']: r for r in J(A + 'fork-scan.json')}
    return items, dict(kpath=kpath, fcards=fc, flabels=fl, scan=scan)


if __name__ == '__main__':
    it, _ = load_items()
    print(len(it), collections.Counter(i['repo'] for i in it))
