#!/usr/bin/env python3
"""Move files flagged by verify.py to their best group (judged among the 5 most similar groups) or to a new group.
Output: data/classify/groups_s2.json (+ data/excluded_problem_solutions.csv)."""
import json, os, re, csv, collections, concurrent.futures as cf
import cands, merge
from agg import load_files, CD, norm
from llm import call_json
MODEL = 'opencode-go/hy4-flash-free'
F = load_files(); G = json.load(open(os.path.join(CD, 'final_groups.json'))); V = json.load(open(os.path.join(CD, 'verify.json')))
for g in G: g.setdefault('aliases', [])
flag = {}
for v in V:
    for o in v['outliers'] or []: flag[o['id']] = (v['gid'], o['what_it_is'])
SOL = re.compile(r'solution|codeforces|\bcf ?\d|cses|contest|hard-coded problem', re.I)
excluded = {i for i, (g, w) in flag.items() if SOL.search(w)}
rest = {i: v for i, v in flag.items() if i not in excluded}
# group cards for the final groups (without the flagged files)
base = []
for g in G:
    fl = [i for i in g['files'] if i not in flag]
    if fl: base.append({'gid': g['gid'], 'name': g['name'], 'files': fl})
single = [{'gid': f'f{i}', 'name': F[i]['core'] or 'unknown', 'files': [i]} for i in rest]
cards, pairs = cands.candidates(base + single, F)
nb = len(base); near = collections.defaultdict(list)
for (a, b), s in pairs.items():
    for x, y in ((a, b), (b, a)):
        if x >= nb and y < nb: near[x - nb].append((s, y))
RULE = """A file from a competitive-programming library was found not to belong in its current folder. Decide whether it belongs in one of the candidate folders below (same algorithm / data structure, possibly a restricted variant), or in none of them.
Reply ONLY with JSON: {"choice": <candidate number, or 0 for none>}"""
def work(k):
    i = list(rest)[k]; f = F[i]
    cand = [y for _, y in sorted(near.get(k, []), reverse=True)[:5] if base[y]['gid'] != rest[i][0]]
    if not cand: return i, None
    c0 = merge.card_data({'gid': 'x', 'name': f['core'], 'files': [i]}, F)
    txt = f"FILE: {f['core']} — {f['summary'][:300]}\n\nCANDIDATE FOLDERS:\n" + '\n'.join(f"{n + 1}. {cards[y]['name']} (also called: {', '.join(cards[y]['aliases'][:5])}) — {' / '.join(cards[y]['sums'])[:250]}" for n, y in enumerate(cand))
    r = call_json(RULE + '\n\n' + txt, MODEL, expect='dict', retries=2)
    ch = r.get('choice') if isinstance(r, dict) else None
    return i, (base[cand[ch - 1]]['gid'] if isinstance(ch, int) and 1 <= ch <= len(cand) else None)
with cf.ThreadPoolExecutor(10) as ex: moved = dict(ex.map(work, range(len(rest))))
out = {g['gid']: dict(g, files=[i for i in g['files'] if i not in flag]) for g in G}
newg = collections.defaultdict(list)
for i, dst in moved.items():
    if dst: out[dst]['files'].append(i)
    else: newg[F[i]['core'] or f'unknown-{i}'].append(i)
res = [g for g in out.values() if g['files']]
for n, (name, fl) in enumerate(newg.items()): res.append({'gid': f'o{n}', 'name': name, 'files': fl, 'new': True})
json.dump(res, open(os.path.join(CD, 'groups_s2.json'), 'w'))
with open(os.path.join(CD, '../excluded_problem_solutions.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['file', 'repo', 'src_path', 'what_the_checker_said'])
    for i in sorted(excluded): w.writerow([F[i]['dest'], F[i]['repo'], F[i]['src_path'], flag[i][1][:120]])
print(len(flag), 'flagged;', len(excluded), 'excluded as problem solutions;', sum(1 for d in moved.values() if d), 'moved to an existing group;', sum(len(v) for v in newg.values()), 'to', len(newg), 'new groups;', sum(len(g['files']) for g in res), 'files left in groups')
