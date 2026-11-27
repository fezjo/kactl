#!/usr/bin/env python3
"""Checks on multilib/ against index.csv."""
import csv, os, re, collections
from manifest import OUT
rows = list(csv.DictReader(open(os.path.join(OUT, 'index.csv'))))
prim = [r for r in rows if r['link'] == 'primary']; sec = [r for r in rows if r['link'] == 'secondary']
bad = []
for r in rows:
    p = os.path.join(OUT, r['path'])
    if r['link'] == 'secondary' or r['source'] in ('kth/kactl', 'this repo'):
        if not os.path.islink(p) or not os.path.exists(p): bad.append(('symlink', r['path']))
    else:
        if os.path.islink(p) or not os.path.isfile(p): bad.append(('missing', r['path'])); continue
        if not re.match(r'(//|#) Source: https://github.com/\S+/blob/[0-9a-f]{40}/', open(p, 'rb').readline().decode('utf8', 'replace')): bad.append(('header', r['path']))
on = {os.path.join(dp, n) for dp, _, fs in os.walk(OUT) for n in fs if os.path.relpath(dp, OUT).split(os.sep)[0] in ('data-structures', 'graph', 'geometry', 'strings', 'number-theory', 'numerical', 'combinatorial', 'various') and n != 'README.md'}
idx = {os.path.join(OUT, r['path']) for r in rows}
print('primary files', len(prim), 'secondary links', len(sec), 'on disk', len(on), 'not in index', len(on - idx), 'index not on disk', len(idx - on))
print('unique paths', len(idx) == len(rows), 'problems', len(bad), bad[:8])
dirs = collections.defaultdict(list)
for r in rows: dirs[(r['chapter'], r['algorithm'])].append(r)
only2 = [k for k, v in dirs.items() if all('/other/' in r['path'] for r in v)]
print('folders', len(dirs), '; lower-tier-only', len(only2), 'with top-level files:', sum(1 for k in only2 for r in dirs[k] if '/other/' not in r['path']))
print('READMEs', sum(1 for dp, _, fs in os.walk(OUT) for n in fs if n == 'README.md') - 1, '; folder names unique across chapters', len({k[1] for k in dirs}) == len(dirs))
