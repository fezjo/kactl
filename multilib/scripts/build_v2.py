#!/usr/bin/env python3
"""Build multilib/ from the LLM-classified groups (data/classify/final_groups.json) + data/manifest.csv (which files exist).
  python3 manifest.py; (classification pipeline: classify.py, pairmerge.py, finalize.py, verify.py, rehome.py); python3 build_v2.py"""
import csv, os, re, json, shutil, collections, statistics
from items import *
from status import load_status
from manifest import OUT, EXT, BARE
from build_multilib import get_bytes, cmt, KNOWN, HOW_TXT, CHAP_ORDER
from agg import load_files, norm, CD

F = load_files()                       # id -> manifest row + stage-A fields
R = json.load(open(os.path.join(CD, 'final_groups.json')))
sol = set(json.load(open(os.path.join(OUT, 'data/problem_solution_ids.json'))))
# ---- merge groups with the same final name
grp = collections.OrderedDict()
for r in R:
    n = norm(r['name']) or 'unnamed'
    g = grp.setdefault(n, dict(name=n, files=[], chapters=collections.Counter(), kind=collections.Counter(), desc='', aliases=[]))
    g['files'] += r['files']; g['chapters'][r.get('chapter') or 'various'] += len(r['files']); g['kind'][r.get('kind') or 'algorithm'] += len(r['files'])
    if not g['desc']: g['desc'] = r.get('description') or ''
    for a in r.get('aliases') or []:
        if a not in g['aliases']: g['aliases'].append(a)
for g in grp.values():
    g['chapter'] = g['chapters'].most_common(1)[0][0] if g['chapters'].most_common(1)[0][0] in CHAP_ORDER else 'various'
    g['helper'] = g['kind']['helper'] > g['kind']['algorithm']
assert sum(len(g['files']) for g in grp.values()) == len(F)
# ---- also-provides: resolve names to groups
alias_to = {}
for n, g in grp.items():
    for a in [n] + g['aliases']: alias_to.setdefault(norm(a), n)
also = collections.defaultdict(list)       # file id -> [group names it is also linked into]
unres = collections.Counter()
for n, g in grp.items():
    for i in g['files']:
        for a in F[i].get('also', []):
            t = alias_to.get(norm(a))
            if t and t != n and t not in also[i] and F[i]['scope'] == 'multi': also[i].append(t)
            elif not t: unres[norm(a)] += 1
# ---- destinations
owner = lambda repo: repo.split('/')[0]
used = collections.defaultdict(set)
def place(i, gname, g, primary=True):
    r = F[i]; d = f"{g['chapter']}/{gname}"; base = os.path.basename(r['src_path'])
    if r['repo'] in ('kth/kactl', 'this repo'): sub = ''; name = base
    else:
        sub = '' if (r['tier'] == '1' and r['repo'] not in FORKS) else 'other/'
        name = f"{owner(r['repo'])}__{re.sub(r'[^A-Za-z0-9._+-]', '_', base)}"
    key = d + '/' + sub
    if name in used[key]:
        par = re.sub(r'[^A-Za-z0-9._+-]', '_', os.path.basename(os.path.dirname(r['src_path'])))
        name = f'{par}__{name}' if r['repo'] in ('kth/kactl', 'this repo') else name.replace('__', f'__{par}__', 1)
        k = 2
        while name in used[key]: name = re.sub(r'(\.[^.]*)$', f'_{k}\\1', name); k += 1
    used[key].add(name); return f'{d}/{sub}{name}'
for n, g in grp.items():
    g['dest'] = {i: place(i, n, g) for i in sorted(g['files'], key=lambda i: (F[i]['tier'] != '1', F[i]['repo'], F[i]['src_path']))}
prim = {i: d for g in grp.values() for i, d in g['dest'].items()}
secondary = []     # (file id, group name, dest)
for i, ts in also.items():
    for t in ts: secondary.append((i, t, place(i, t, grp[t])))
# ---- write the tree
for c in CHAP_ORDER: shutil.rmtree(os.path.join(OUT, c), ignore_errors=True)
for n, g in grp.items():
    for i, dest in g['dest'].items():
        r = F[i]; p = os.path.join(OUT, dest); os.makedirs(os.path.dirname(p), exist_ok=True)
        if r['repo'] in ('kth/kactl', 'this repo'): os.symlink(os.path.relpath(os.path.join(ROOT, r['src_path']), os.path.dirname(p)), p); continue
        data = get_bytes(r); assert data, r
        open(p, 'wb').write(f"{cmt(p)} Source: https://github.com/{r['repo']}/blob/{r['commit']}/{r['src_path'].lstrip('/')}\n".encode() + data)
for i, t, dest in secondary:
    p = os.path.join(OUT, dest); os.makedirs(os.path.dirname(p), exist_ok=True)
    os.symlink(os.path.relpath(os.path.join(OUT, prim[i]), os.path.dirname(p)), p)
# ---- READMEs, index.csv
st = load_status(); style = {(x['repo'], x['path']): x for x in J(D + 'harness/style_merged.json')}
def status_of(r):
    for repo, suf, txt in KNOWN:
        if r['repo'] == repo and r['src_path'].endswith(suf): return txt, ''
    s = st.get((r['repo'], r['src_path']))
    if not s: return ('kactl (reference)' if r['repo'] == 'kth/kactl' else 'not tested'), ''
    extra = f"{s['time_ms'] / s['ref_ms']:.2f}x kactl time ({s['bench']})" if s['time_ms'] and s['ref_ms'] else ''
    return s['status'].replace('_', ' '), extra
sec_by = collections.defaultdict(list)
for i, t, dest in secondary: sec_by[t].append((i, dest))
FORK_TXT = {'new': 'adds an algorithm kactl lacks', 'replaces-removed': 'replaces a kactl file it removed', 'rewrite': 'rewrite of the kactl file', 'modified': 'modified kactl file', 'tweak': 'small change to the kactl file'}
index = []
for n, g in grp.items():
    d = os.path.join(OUT, g['chapter'], n)
    rows = [(i, dest, False) for i, dest in g['dest'].items()] + [(i, dest, True) for i, dest in sec_by.get(n, [])]
    n1 = sum(1 for i, dest, s in rows if '/other/' not in dest); n2 = len(rows) - n1
    L = [f"# {n}\n", f"{g['chapter']} · {n1} at the top level (kactl / tier 1) · {n2} in `other/` (tier 2)" + (' · **helper / building block, not a standalone algorithm**' if g['helper'] else '') + '\n',
         (g['desc'] or '_No description._') + '\n']
    if g['aliases']: L.append('Also called: ' + ', '.join(g['aliases'][:8]) + '\n')
    L.append('| file | source | scope | notes | original |\n|---|---|---|---|---|')
    for i, dest, is_sec in sorted(rows, key=lambda t: (t[1].count('/other/'), t[1])):
        r = F[i]; s, sp = status_of(r); sy = style.get((r['repo'], r['src_path']))
        simp = f"{sy['A']}/{sy['B']}".replace('_', ' ') if sy else ''
        rel = dest.split(n + '/', 1)[1]
        scope = r.get('scope', '') + (f": {r['specialization']}" if r.get('specialization') else '')
        notes = []
        if s not in ('not tested', 'kactl (reference)'): notes.append('tested: ' + s)
        if sp: notes.append('speed: ' + sp)
        if simp: notes.append('simplicity vs kactl (two model judgements): ' + simp)
        if is_sec: notes.append(f"multi-purpose file, main folder: {os.path.basename(os.path.dirname(prim[i]).rstrip('/')) if '/other' not in os.path.dirname(prim[i]) else os.path.basename(os.path.dirname(os.path.dirname(prim[i])))}")
        elif r.get('scope') == 'multi' and r.get('also'): notes.append('also: ' + ', '.join(r['also'][:5]))
        if i in sol: notes.append('contest problem solution')
        if r['repo'] in ('kth/kactl', 'this repo'):
            tgt = os.path.relpath(os.path.join(ROOT, r['src_path']), d).replace(' ', '%20')
            orig = f"[{r['src_path']}]({tgt})"
        else: orig = f"[{r['src_path']}](https://github.com/{r['repo']}/blob/{r['commit']}/{r['src_path'].lstrip('/').replace(' ', '%20')})"
        src = r['repo'] + (f" ({FORK_TXT[r['how']]})" if r['repo'] in FORKS else '')
        L.append(f"| [{rel}]({rel.replace(' ', '%20')}) | {src} | {scope} | {'; '.join(notes)} | {orig} |")
        index.append([g['chapter'], n, r['repo'], r['tier'], r['how'], dest, s, 'helper' if g['helper'] else 'algorithm', 'secondary' if is_sec else 'primary'])
    os.makedirs(d, exist_ok=True); open(os.path.join(d, 'README.md'), 'w').write('\n'.join(L) + '\n')
with open(os.path.join(OUT, 'index.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['chapter', 'algorithm', 'source', 'tier', 'kind', 'path', 'status', 'role', 'link']); w.writerows(sorted(index))
# ---- new manifest-like rows for libraries.csv
score = {x['repo']: x for x in csv.DictReader(open(D + 'library_scorecard.csv'))}
ftab = {x['fork']: x for x in csv.DictReader(open(os.path.join(ROOT, 'build/handoff/forks_table.csv')))}
ratio = collections.defaultdict(list)
for (repo, path), s in st.items():
    if s['status'] == 'ok' and s['time_ms'] and s['ref_ms']: ratio[repo].append(s['time_ms'] / s['ref_ms'])
algo_of = {i: n for n, g in grp.items() for i in g['files']}
srcs = collections.OrderedDict()
for i in sorted(F): srcs.setdefault(F[i]['repo'], F[i])
with open(os.path.join(OUT, 'libraries.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['source', 'tier', 'url', 'commit', 'files_included', 'algorithms', 'tested_files', 'test_files_in_repo', 'size_vs_kactl_median', 'time_vs_kactl_median', 'stars'])
    for repo, r0 in srcs.items():
        ids = [i for i in F if F[i]['repo'] == repo]; sc = score.get(repo, {})
        url = 'this repo (content/)' if repo in ('kth/kactl', 'this repo') else f'https://github.com/{repo}'
        w.writerow([repo, 'tier 1' if r0['tier'] == '1' else 'tier 2' + (' (fork)' if repo in FORKS else ''), url, r0['commit'], len(ids), len({algo_of[i] for i in ids}),
                    sum(1 for i in ids if (repo, F[i]['src_path']) in st), sc.get('test_files', ''), sc.get('core_size_vs_kactl_median', ''),
                    f"{statistics.median(ratio[repo]):.2f}" if ratio.get(repo) else '', sc.get('stars', '') or ftab.get(repo, {}).get('stars', '')])
# ---- top README
cc = collections.Counter(g['chapter'] for g in grp.values())
top = open(os.path.join(OUT, 'README.md')).read() if os.path.exists(os.path.join(OUT, 'README.md')) else ''
top = re.sub(r'^\S.*files in \d+ algorithm folders.*$', f"{len(F)} files in {len(grp)} algorithm folders (+ {len(secondary)} links for multi-purpose files), from kactl, 5 tier-1 libraries, 8 tier-2 libraries and 6 kactl forks.", top, count=1, flags=re.M)
top = re.sub(r'^- Folder names come from.*?\n  Languages', '- Folders and names were made by LLM classification of every file (`scripts/classify.py`, `pairmerge.py`, `finalize.py`, `verify.py`, `rehome.py`; models hy4-flash-free), then checked per folder for mixed content. A folder can still be split into two (unmerged duplicates) but should not mix different algorithms. Specialized versions (e.g. max-only segment tree) are in the folder of the general algorithm, marked in the *scope* column; multi-purpose files are linked into every folder they cover.\n  Languages', top, count=1, flags=re.S | re.M)
top = re.sub(r'Folders per chapter:.*', 'Folders per chapter: ' + ', '.join(f'{c} {cc[c]}' for c in CHAP_ORDER) + '.', top)
open(os.path.join(OUT, 'README.md'), 'w').write(top)
print(len(F), 'files', len(grp), 'folders', len(secondary), 'secondary links;', sum(1 for g in grp.values() if g['helper']), 'helper folders; unresolved also-names', sum(unres.values()))
