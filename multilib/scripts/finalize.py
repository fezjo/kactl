#!/usr/bin/env python3
"""Stage B2: one deepseek-v4.1-flash call per merged group -> final name, chapter, description, kind (algorithm|helper), optional split.
usage: finalize.py groups_rN.json   -> data/classify/final_groups.json (resumable cache in data/classify/final_cache/)"""
import json, os, sys, concurrent.futures as cf
from agg import load_files, norm, CD
from llm import call_json
MODEL = os.environ.get('MODEL_B', 'opencode-go/deepseek-v4.1-flash'); WORKERS = int(os.environ.get('WORKERS', '4'))
CH = ['data-structures', 'graph', 'geometry', 'strings', 'number-theory', 'numerical', 'combinatorial', 'various']
RULES = f"""You finalize one folder of an algorithm archive (kactl style). Below are the implementations that an earlier pass grouped together as ONE algorithm/data structure. Each line: [id] repo | scope | restriction | summary.
Return ONLY a JSON object:
{{"name": "best standard lowercase hyphenated folder name (the most commonly used name, no library-specific words)",
 "chapter": one of {CH},
 "kind": "algorithm" or "helper"  (helper = a type/policy/utility needed by other algorithms, e.g. a monoid definition, modint, geometry point class, not an algorithm itself),
 "description": "1-2 plain sentences: what it is and when you use it; mention typical complexity",
 "aliases": ["3-6 other names people search for"],
 "split": null or [{{"name": "folder-name", "ids": [..]}}, ...]   <- ONLY if the group clearly contains DIFFERENT algorithms/data structures that must not share a folder (then list every id in exactly one part; give each part its own best name). Specialized versions (max-only, sum-only) of the same data structure and persistent-vs-not stay together ONLY if the algorithm is the same; implicit vs keyed treap, 1D vs 2D, offline vs online are different and must be split.
}}
If unsure, do not split."""

def run(g, files):
    key = os.path.join(CD, 'final_cache', g['gid'] + '.json')
    if os.path.exists(key):
        r = json.load(open(key)); r['files'] = g['files']; return r
    lines = []
    for i in g['files']:
        f = files[i]; lines.append(f"[{i}] {f['repo'].split('/')[0]} | {f.get('scope','')} | {f.get('specialization','')[:80]} | {f.get('summary','')[:230]}")
    r = call_json(RULES + f"\n\nCurrent working name: {g['name']}\nIMPLEMENTATIONS:\n" + '\n'.join(lines), MODEL, expect='dict')
    if not isinstance(r, dict) or 'name' not in r: r = {'name': g['name'], 'chapter': None, 'kind': 'algorithm', 'description': '', 'aliases': [], 'split': None, 'failed': True}
    r['gid'] = g['gid']; r['files'] = g['files']
    json.dump(r, open(key, 'w')); return r

if __name__ == '__main__':
    os.makedirs(os.path.join(CD, 'final_cache'), exist_ok=True)
    files = load_files(); groups = json.load(open(os.path.join(CD, sys.argv[1])))
    with cf.ThreadPoolExecutor(WORKERS) as ex: res = list(ex.map(lambda g: run(g, files), groups))
    json.dump(res, open(os.path.join(CD, 'final_groups.json'), 'w'))
    print(len(res), 'groups,', sum(1 for r in res if r.get('failed')), 'failed,', sum(1 for r in res if r.get('split')), 'with split,', sum(1 for r in res if r.get('kind') == 'helper'), 'helpers')
