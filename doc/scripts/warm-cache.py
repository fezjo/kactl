#!/usr/bin/env python3
"""Pre-generate everything kactlpkg.sty would spawn the preprocessor for, in parallel.

For every \\kactlimport in the chapters listed in content/kactl.tex this writes
build/cache/<path>.tex (what `preprocessor.py -i <path>` outputs) when it is missing or stale, and
build/header.list (all captions in import order, which the sty copies to header.tmp at the start of each
LaTeX pass). That removes ~300 process spawns per LaTeX pass, and only changed files are redone.
"""
import os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

ROOT = os.getcwd()
PRE = 'content/tex/preprocessor.py'
DEPS = [PRE, 'content/contest/hash.sh']
os.makedirs('build/cache', exist_ok=True)

def imports():
    tex = open('content/kactl.tex').read()
    for ch in re.findall(r'^[^%\n]*\\kactlchapter\{([^}]*)\}', tex, re.M):
        try: src = open(f'content/{ch}/chapter.tex').read()
        except OSError: continue
        for m in re.finditer(r'^[^%\n]*\\kactlimport(?:\[([^\]]*)\])?\{([^}]*)\}', src, re.M):
            yield f'content/{ch}', m.group(2), (m.group(1) or '').split()

def caption(path):  # same as preprocessor.py: addref(pathescape(basename))
    c = path.rsplit('/', 1)[-1].replace('\\', '\\\\').replace('_', r'\_')
    return c.replace('<', r'\ensuremath{<}').replace('>', r'\ensuremath{>}').strip()

def job(item):
    d, rel, flags = item
    src = os.path.normpath(f'{d}/{rel}')
    out = f'build/cache/{src}.tex'
    os.makedirs(os.path.dirname(out), exist_ok=True)
    os.makedirs(f'build/cache/{d}', exist_ok=True)  # so raw "dir/../x" paths from TeX resolve
    newest = max([os.path.getmtime(f) for f in DEPS + [src] if os.path.exists(f)] or [0])
    if os.path.exists(out) and os.path.getmtime(out) >= newest:
        return caption(src), 0
    tmp = out + f'.{os.getpid()}.{id(item)}'
    r = subprocess.run([sys.executable, PRE, '-i', src, '-o', tmp] + flags, stdout=subprocess.DEVNULL,
                       stderr=subprocess.PIPE, text=True)
    if r.returncode:
        sys.stderr.write(f'warm-cache: {src}: {r.stderr}')
        return None, 1
    os.replace(tmp, out)
    return caption(src), 0

items = list(imports())
with ThreadPoolExecutor(max_workers=os.cpu_count() or 4) as ex:
    res = list(ex.map(job, items))
# preprocessor.py appends to ./header.tmp as a side effect; keep the working directory free of it
try: os.remove('header.tmp')
except OSError: pass
with open('build/header.list', 'w') as f:
    for cap, bad in res:
        if cap and not bad: f.write(cap + '\n')
print(f'warm-cache: {len(items)} imports, {sum(b for _, b in res)} failed', file=sys.stderr)
sys.exit(1 if any(b for _, b in res) else 0)
