#!/usr/bin/env python3
"""Step 2: selection manifest = one row per file that goes into multilib/ (multilib/data/manifest.csv).

columns: repo, tier, how, src_path, algo, chapter, dest   (dest relative to multilib/, '' parts resolved here)
"""
import csv, os, re, collections, subprocess, json
from items import *
from names import make_canon

OUT = os.path.join(ROOT, 'multilib')
CHAPTER = {'data-structure': 'data-structures', 'graph': 'graph', 'tree': 'graph', 'flow-matching': 'graph',
           'geometry': 'geometry', 'string': 'strings', 'number-theory': 'number-theory',
           'math-algebra': 'numerical', 'polynomial-fft': 'numerical', 'combinatorics': 'combinatorial',
           'dp': 'various', 'search-optimization': 'various', 'sorting': 'various', 'misc-utility': 'various',
           'contest-template': 'various', 'other': 'various'}
EXT = os.path.expanduser('~/.cache/forkscan/ext/')
BARE = os.path.expanduser('~/.cache/forkscan/kactl.git')


def owner(repo): return repo.split('/')[0]


def lib_sha(repo):
    return subprocess.run(['git', '-C', EXT + repo.replace('/', '__'), 'rev-parse', 'HEAD'], capture_output=True, text=True).stdout.strip()


def build_rows():
    canon = make_canon()
    items, x = load_items()
    rows = []          # dicts: repo tier how path algo cat
    stat = collections.Counter()
    for i in items:
        n, triv = canon(i['raw'], i['repo'], i['path'])
        if triv and i['kind'] == 'lib': stat['trivial-skipped ' + i['repo']] += 1; continue
        rows.append(dict(repo=i['repo'], tier=i['tier'], how=i['how'], path=i['path'], algo=n, cat=i['cat']))
    kth_algos = {r['algo'] for r in rows if r['repo'] == 'kth/kactl'}
    kpath = {p: (canon(raw, 'kth/kactl', p)[0], cat) for p, (raw, cat) in x['kpath'].items()}
    for r in rows:
        if r['repo'] == 'kth/kactl':
            pass
    # ---- forks
    fc, fl, scan = x['fcards'], x['flabels'], x['scan']
    fstat = collections.Counter()
    for fork in FORKS:
        sc = scan[fork]
        removed = {kpath[p['path']][0] for p in sc['removed'] if p['path'] in kpath}
        for cid, c in fc.items():
            if c['fork'] != fork: continue
            l = fl[str(cid)]
            if l['kind'] != 'algorithm' or l['algo'] == 'unknown': continue
            n, triv = canon(l['algo'], fork, c['path'])
            if triv: fstat['trivial'] += 1; continue
            if n not in kth_algos: how = 'new'
            elif n in removed: how = 'replaces-removed'
            else: fstat['skipped: kactl has it, fork kept kactl file'] += 1; continue
            rows.append(dict(repo=fork, tier=2, how=how, path=c['path'], algo=n, cat=l['category']))
        for kind in ('rewrite', 'modified', 'tweak'):
            for e in sc[kind]:
                p = e['path']
                if p not in kpath: fstat['skipped: %s of unlabelled kactl file' % kind] += 1; continue
                n, cat = kpath[p]
                rows.append(dict(repo=fork, tier=2, how=kind, path=p, algo=n, cat=cat))
    # ---- chapters
    kth_chap = collections.defaultdict(collections.Counter)
    for r in rows:
        if r['repo'] == 'kth/kactl': kth_chap[r['algo']][r['path'].split('/')[1]] += 1
    cats = collections.defaultdict(collections.Counter)
    for r in rows: cats[r['algo']][CHAPTER.get(r['cat'], 'various')] += 1
    chap = {a: (kth_chap[a].most_common(1)[0][0] if kth_chap.get(a) else cats[a].most_common(1)[0][0]) for a in cats}
    for r in rows: r['chapter'] = chap[r['algo']]
    # ---- destinations
    shas = {}
    fsha = J(A + 'fork_shas.json')
    for r in rows:
        if r['repo'] in ('kth/kactl', 'this repo'): continue
        if r['repo'] not in shas:
            shas[r['repo']] = fsha.get(r['repo']) or subprocess.run(['git', '--git-dir', BARE, 'rev-parse', 'refs/forks/' + r['repo'].replace('/', '__')], capture_output=True, text=True).stdout.strip() if r['repo'] in FORKS else lib_sha(r['repo'])
    used = collections.defaultdict(set)
    for r in sorted(rows, key=lambda r: (r['algo'], r['tier'], r['repo'], r['path'])):
        d = f"{r['chapter']}/{r['algo']}"
        base = os.path.basename(r['path'])
        if r['repo'] in ('kth/kactl', 'this repo'):
            name = base; sub = ''
        else:
            sub = '' if (r['tier'] == 1 and r['repo'] not in FORKS) else 'other/'
            name = f"{owner(r['repo'])}__{re.sub(r'[^A-Za-z0-9._+-]', '_', base)}"
        key = d + '/' + sub
        if name in used[key]:
            par = re.sub(r'[^A-Za-z0-9._+-]', '_', os.path.basename(os.path.dirname(r['path'])))
            name2 = name.replace('__', f'__{par}__', 1) if r['repo'] not in ('kth/kactl', 'this repo') else f'{par}__{name}'
            k = 2
            while name2 in used[key]: name2 = re.sub(r'(\.[^.]*)$', f'_{k}\\1', name2); k += 1
            name = name2
        used[key].add(name)
        r['dest'] = f'{d}/{sub}{name}'
        r['sha'] = shas.get(r['repo'], '')
    return rows, stat, fstat


def write(rows, path):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, 'w', newline='') as f:
        w = csv.writer(f)
        w.writerow(['repo', 'tier', 'how', 'src_path', 'algo', 'chapter', 'dest', 'commit'])
        for r in sorted(rows, key=lambda r: r['dest']):
            w.writerow([r['repo'], r['tier'], r['how'], r['path'], r['algo'], r['chapter'], r['dest'], r['sha']])


if __name__ == '__main__':
    rows, stat, fstat = build_rows()
    write(rows, os.path.join(OUT, 'data/manifest.csv'))
    print(len(rows), 'files,', len({r['algo'] for r in rows}), 'algorithm folders')
    c = collections.Counter(r['repo'] for r in rows)
    for k, v in c.most_common(): print(f'{v:5d} {k}')
    print(dict(stat)); print(dict(fstat))
    print(collections.Counter((r['repo'], r['how']) for r in rows if r['repo'] in FORKS))
    assert len({r['dest'] for r in rows}) == len(rows), 'duplicate dest'
