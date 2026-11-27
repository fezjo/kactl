#!/usr/bin/env python3
"""Overmerge check: for every final group with >=2 files, flag files that do not belong. usage: verify.py final_groups_split.json
Writes data/classify/verify.json: {gid: {"outliers": [ids], "reason": {...}}} (cache in verify_cache/)"""
import json, os, sys, concurrent.futures as cf
from agg import load_files, CD
from llm import call_json
MODEL = os.environ.get('MODEL_V', 'opencode-go/hy4-flash-free'); WORKERS = int(os.environ.get('WORKERS', '10'))
RULE = """You check one folder of an algorithm archive for MIXED CONTENT. The folder is named '{name}' and should contain only implementations of this one algorithm or data structure (including specialized/restricted versions of it and helper variants of the same thing).
Below are its files: [id] repo | restriction | summary. List every file that does NOT clearly implement '{name}' — a different algorithm, a different data structure, an application of it, a helper type for something else, or a bundle whose main purpose is something else (a file that implements '{name}' among other things is fine).
Reply ONLY with JSON: {{"outliers": [{{"id": <id>, "what_it_is": "its real name"}}]}}  (empty list if all belong)."""
def run(g, files):
    key = os.path.join(CD, 'verify_cache', str(g['gid']) + '.json')
    if os.path.exists(key): return json.load(open(key))
    lines = [f"[{i}] {files[i]['repo'].split('/')[0]} | {files[i].get('specialization','')[:60]} | {files[i].get('summary','')[:220]}" for i in g['files']]
    r = call_json(RULE.format(name=g['name']) + '\n\nFILES:\n' + '\n'.join(lines), MODEL, expect='dict', retries=2)
    out = {'gid': g['gid'], 'outliers': [x for x in (r or {}).get('outliers', []) if x.get('id') in g['files']] if isinstance(r, dict) else None}
    json.dump(out, open(key, 'w')); return out
if __name__ == '__main__':
    os.makedirs(os.path.join(CD, 'verify_cache'), exist_ok=True)
    files = load_files(); G = [g for g in json.load(open(os.path.join(CD, sys.argv[1]))) if len(g['files']) >= 2]
    with cf.ThreadPoolExecutor(WORKERS) as ex: res = list(ex.map(lambda g: run(g, files), G))
    json.dump(res, open(os.path.join(CD, 'verify.json'), 'w'))
    print(len(G), 'groups checked,', sum(1 for r in res if r['outliers']), 'with outliers,', sum(len(r['outliers'] or []) for r in res), 'files flagged,', sum(1 for r in res if r['outliers'] is None), 'failed')
