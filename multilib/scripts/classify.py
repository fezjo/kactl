#!/usr/bin/env python3
"""Stage A: classify every implementation with opencode-go/hy4-flash-free. usage: classify.py [model] [batch numbers...]  (default: all missing)
Reads data/classify/in_NNN.json, writes data/classify/out_NNN.json. Resumable; parallelism = WORKERS."""
import json, os, re, subprocess, sys, concurrent.futures as cf
ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
CD = os.path.join(ROOT, 'multilib/data/classify')
MODEL = os.environ.get('MODEL', 'opencode-go/hy4-flash-free'); WORKERS = int(os.environ.get('WORKERS', '4'))
prompt_rules = open(os.path.join(CD, 'PROMPT.md')).read().split('\n', 2)[2]

def run(k):
    out = os.path.join(CD, f'out_{k:03d}.json')
    if os.path.exists(out): return k, 'skip'
    items = json.load(open(os.path.join(CD, f'in_{k:03d}.json')))
    parts = []
    for it in items:
        try: text = ''.join(open(os.path.join(ROOT, it['file']), errors='replace').readlines()[:150])[:7000]
        except Exception as e: text = '(unreadable)'
        parts.append(f"=== id {it['id']} | repo {it['repo']} | file {os.path.basename(it['file'])}\n{text}\n")
    msg = ("Do not use any tools. All file contents are below.\n" + prompt_rules.replace('Read each file (Read tool, first 150 lines are enough; do not compile or run anything).', 'The files are given below.')
           + "\nReply with ONLY the JSON list (no markdown fence, no commentary).\n\nFILES:\n" + '\n'.join(parts))
    for attempt in range(3):
        r = subprocess.run(['opencode', 'run', '-m', MODEL, '--archived', msg], capture_output=True, text=True, timeout=900)
        m = re.search(r'\[\s*\{.*\}\s*\]', r.stdout, re.S)
        if m:
            try:
                d = json.loads(m.group(0))
                if {x['id'] for x in d} == {i['id'] for i in items}:
                    json.dump(d, open(out, 'w'), indent=0); return k, 'ok'
            except Exception: pass
    open(os.path.join(CD, f'fail_{k:03d}.txt'), 'w').write((r.stdout + r.stderr)[-3000:]); return k, 'FAIL'

if __name__ == '__main__':
    ks = [int(a) for a in sys.argv[1:]] or sorted(int(f[3:6]) for f in os.listdir(CD) if f.startswith('in_'))
    with cf.ThreadPoolExecutor(WORKERS) as ex:
        for k, s in ex.map(run, ks): print(k, s, flush=True)
