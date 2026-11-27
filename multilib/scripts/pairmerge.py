#!/usr/bin/env python3
"""Stage B1 (final): merge groups by judging candidate pairs. usage: pairmerge.py in_groups.json out_groups.json [cache.json]
auto-accept score>=4.0; judge 0.5<=score<4.0 with hy4-flash-free; union-find. Resumable via the cache file."""
import json, os, sys, collections, concurrent.futures as cf, threading
import cands, merge, pairjudge
from agg import load_files, CD
MODEL = os.environ.get('MODEL_P', 'opencode-go/hy4-flash-free'); WORKERS = int(os.environ.get('WORKERS', '10'))
inp, outp = sys.argv[1], sys.argv[2]; cache_f = os.path.join(CD, sys.argv[3] if len(sys.argv) > 3 else 'pair_cache.json')
F = load_files(); G = json.load(open(os.path.join(CD, inp)))
cards, pairs = cands.candidates(G, F)
cache = json.load(open(cache_f)) if os.path.exists(cache_f) else {}
def key(a, b): return f"{min(G[a]['files'])}-{min(G[b]['files'])}"
todo = [(a, b) for (a, b), s in pairs.items() if 0.5 <= s < 4.0 and key(a, b) not in cache]
auto = [(a, b) for (a, b), s in pairs.items() if s >= 4.0]
print(len(auto), 'auto-accepted,', len(todo), 'to judge,', sum(1 for (a, b), s in pairs.items() if 0.5 <= s < 4.0) - len(todo), 'cached', flush=True)
lock = threading.Lock(); done = [0]
def work(p):
    a, b = p; r = pairjudge.judge(cards[a], cards[b], MODEL)
    with lock:
        if r is not None: cache[key(a, b)] = r
        done[0] += 1
        if done[0] % 50 == 0: json.dump(cache, open(cache_f, 'w')); print('judged', done[0], flush=True)
with cf.ThreadPoolExecutor(WORKERS) as ex: list(ex.map(work, todo))
json.dump(cache, open(cache_f, 'w'))
par = list(range(len(G)))
def find(x):
    while par[x] != x: par[x] = par[par[x]]; x = par[x]
    return x
yes = list(auto) + [(a, b) for (a, b), s in pairs.items() if 0.5 <= s < 4.0 and cache.get(key(a, b)) is True]
for a, b in yes: par[find(a)] = find(b)
comp = collections.defaultdict(list)
for i in range(len(G)): comp[find(i)].append(i)
out = []
for n, (r, ms) in enumerate(sorted(comp.items())):
    if len(ms) == 1: g = dict(G[ms[0]]); g['gid'] = f"p{n}"; out.append(g); continue
    best = max(ms, key=lambda i: len(G[i]['files']))
    out.append({'gid': f'p{n}', 'name': G[best]['name'], 'files': [f for i in ms for f in G[i]['files']], 'from': [G[i]['name'] for i in ms]})
assert sum(len(g['files']) for g in out) == sum(len(g['files']) for g in G)
json.dump(out, open(os.path.join(CD, outp), 'w'))
big = sorted(((len(g['from']), g['name']) for g in out if 'from' in g), reverse=True)[:8]
print(f'{len(G)} -> {len(out)} groups; unmerged cache misses {sum(1 for p in todo if key(*p) not in cache)}; largest merges {big}', flush=True)
