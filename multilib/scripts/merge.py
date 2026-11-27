#!/usr/bin/env python3
"""Stage B1: merge the per-file cores into final groups with deepseek-v4.1-flash, in rounds.
usage: merge.py [rounds=3]. State: data/classify/groups_r{N}.json = list of {gid, name, files, aliases}"""
import json, os, re, sys, math, collections, concurrent.futures as cf
from agg import load_files, norm, CD
from llm import call_json
MODEL = os.environ.get('MODEL_B', 'opencode-go/deepseek-v4.1-flash'); WORKERS = int(os.environ.get('WORKERS', '4')); SIZE = int(os.environ.get('SIZE', '15'))
STOP = set('the of and for with using algorithm data structure tree number'.split())

def toks(s): return [w for w in re.findall(r'[a-z0-9]+', s.lower()) if len(w) > 2 and w not in STOP]

def initial_groups(files):
    g = collections.defaultdict(list)
    for i, f in files.items(): g[f.get('core') or f'unknown-{i}'].append(i)
    return [{'gid': f'g{n}', 'name': k, 'files': v} for n, (k, v) in enumerate(sorted(g.items()))]

def card_data(gr, files):
    al = collections.Counter()
    for i in gr['files']:
        for n in files[i].get('names', []): al[norm(n)] += 1
        al[files[i].get('core', '')] += 1
    sc = collections.Counter(files[i].get('scope', '') for i in gr['files'])
    spec = sorted({files[i]['specialization'] for i in gr['files'] if files[i].get('specialization')})[:4]
    sums = [files[i]['summary'] for i in gr['files'] if files[i].get('summary')][:2]
    return dict(gid=gr['gid'], name=gr['name'], aliases=[a for a, _ in al.most_common(8) if a], n=len(gr['files']), scopes=dict(sc), spec=spec, sums=sums)

def batches(groups, cards, reverse):
    vec = []
    for c in cards:
        t = collections.Counter(toks(' '.join(c['aliases'] + [c['name']] * 3 + c['sums'])))
        vec.append(t)
    df = collections.Counter(w for t in vec for w in t); N = len(vec)
    V = []
    for t in vec:
        v = {w: (1 + math.log(n)) * math.log(N / df[w]) for w, n in t.items() if df[w] < N * 0.3}
        nr = math.sqrt(sum(x * x for x in v.values())) or 1; V.append({w: x / nr for w, x in v.items()})
    alias_idx = collections.defaultdict(set)
    for i, c in enumerate(cards):
        for a in c['aliases'] + [c['name']]: alias_idx[a].add(i)
    inv = collections.defaultdict(list)
    for i, v in enumerate(V):
        for w, x in v.items(): inv[w].append((i, x))
    left = set(range(N)); out = []
    order = sorted(range(N), key=lambda i: cards[i]['name'], reverse=reverse)
    for s in order:
        if s not in left: continue
        sc = collections.defaultdict(float)
        for w, x in V[s].items():
            for j, y in inv[w]:
                if j in left: sc[j] += x * y
        for a in cards[s]['aliases'] + [cards[s]['name']]:
            for j in alias_idx[a]:
                if j in left: sc[j] += 5          # shared alias: strong candidate
        b = [s] + [j for j, _ in sorted(sc.items(), key=lambda t: -t[1]) if j != s][:SIZE - 1]
        out.append(b); left -= set(b)
    return out

RULES = """You are given cards of implementation groups from competitive-programming libraries. Each group (gid) holds implementations that were judged to be the same algorithm. Decide which groups are really THE SAME algorithm/data structure under different names, and merge them.
Merge when: same algorithm with different names or spellings (e.g. 'kmp' and 'prefix-function'), or the same data structure with a different restriction (a segment tree for max only vs. a general segment tree; scope 'specialized' stays with the general version).
Do NOT merge: different algorithms that merely solve the same problem (Dinic vs push-relabel), different data structures (Fenwick tree vs segment tree), implicit vs keyed treap, persistent vs ephemeral, offline vs online, 1D vs 2D, weighted vs unweighted when the algorithm differs, an algorithm vs its application. When unsure, do NOT merge.
For every merged set pick the single best, most standard lowercase hyphenated folder name.
Reply with ONLY JSON: {"merges": [{"gids": ["gidA", "gidB"], "name": "best-name"}, ...]}. Groups not listed stay as they are. Each gid may appear in at most one merge."""

def ask(cards):
    lines = []
    for c in cards:
        lines.append(f"[{c['gid']}] name={c['name']} | aliases={', '.join(c['aliases'])} | files={c['n']} scopes={c['scopes']} spec={c['spec']} | {' / '.join(c['sums'])[:380]}")
    r = call_json(RULES + '\n\nGROUPS:\n' + '\n'.join(lines), MODEL, expect='dict')
    return (r or {}).get('merges', []) if isinstance(r, dict) else []

def one_round(groups, files, rnd):
    cards = [card_data(g, files) for g in groups]
    bs = batches(groups, cards, reverse=bool(rnd % 2))
    res = []
    with cf.ThreadPoolExecutor(WORKERS) as ex:
        for b, merges in zip(bs, ex.map(lambda b: ask([cards[i] for i in b]), bs)):
            ids = {cards[i]['gid'] for i in b}
            for m in merges:
                gs = [x for x in m.get('gids', []) if x in ids]
                if len(gs) >= 2: res.append((gs, norm(m.get('name', ''))))
    by = {g['gid']: g for g in groups}; used = set(); new = []
    for gs, name in res:
        gs = [x for x in gs if x not in used]
        if len(gs) < 2: continue
        used |= set(gs); fl = [i for x in gs for i in by[x]['files']]
        new.append({'gid': f'm{rnd}_{len(new)}', 'name': name or by[gs[0]]['name'], 'files': fl, 'from': gs})
    keep = [g for g in groups if g['gid'] not in used]
    out = keep + new
    assert len({g['gid'] for g in out}) == len(out) and sum(len(g['files']) for g in out) == sum(len(g['files']) for g in groups)
    return out, len(res)

if __name__ == '__main__':
    rounds = int(sys.argv[1]) if len(sys.argv) > 1 else 3
    files = load_files(); files = {i: f for i, f in files.items() if 'core' in f}
    start = int(os.environ.get('START', '0'))
    groups = json.load(open(os.path.join(CD, f'groups_r{start}.json'))) if start else initial_groups(files)
    for n, g in enumerate(groups): g['gid'] = f'r{start}_{n}'
    print('start', len(groups), 'groups for', len(files), 'files', flush=True)
    for r in range(start, start + rounds):
        groups, nm = one_round(groups, files, r)
        json.dump(groups, open(os.path.join(CD, f'groups_r{r + 1}.json'), 'w'))
        print('round', r + 1, 'merges', nm, '->', len(groups), 'groups', flush=True)
        if nm == 0: break
