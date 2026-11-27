#!/usr/bin/env python3
"""Recall diagnostics for a groups file: python3 diag.py groups_rN.json"""
import json, sys, os, collections, random
from agg import load_files, CD
import merge
F = load_files(); G = json.load(open(os.path.join(CD, sys.argv[1])))
of = {i: g['gid'] for g in G for i in g['files']}; name = {g['gid']: g['name'] for g in G}
print(len(G), 'groups,', len(of), 'files')
# 1. stage-A contradictions
viol = collections.Counter(); ex = {}
for i, f in F.items():
    for j in f.get('same_as', []):
        if j != i and j in of and of[i] != of[j]:
            k = tuple(sorted((of[i], of[j]))); viol[k] += 1
print('1. group pairs that stage A called the same algorithm but are still separate:', len(viol))
for (a, b), n in viol.most_common(25): print(f'   {name[a]}  <>  {name[b]}   ({n} file pairs)')
# 2. near-duplicate groups by alias overlap
cards = {g['gid']: merge.card_data(g, F) for g in G}
idx = collections.defaultdict(set)
for gid, c in cards.items():
    for a in set(c['aliases'] + [c['name']]): idx[a].add(gid)
pairs = collections.Counter()
for a, gs in idx.items():
    gs = sorted(gs)
    if len(gs) > 6: continue
    for x in range(len(gs)):
        for y in range(x + 1, len(gs)): pairs[(gs[x], gs[y])] += 1
print('2. separate groups sharing >=2 aliases:', sum(1 for v in pairs.values() if v >= 2))
for (a, b), n in sorted(pairs.items(), key=lambda t: -t[1])[:25]: print(f'   {name[a]}  <>  {name[b]}   ({n} shared aliases)')
