#!/usr/bin/env python3
"""Group all manifest files into batches of ~12 similar files (tf-idf of names, path and identifiers) for the LLM classification.
Writes data/classify/in_NNN.json  (list of {id, file, repo}); file = path relative to the repo root."""
import csv, os, re, math, json, collections, sys
from manifest import OUT
BATCH = 12
R = list(csv.DictReader(open(os.path.join(OUT, 'data/manifest.csv'))))
STOP = set('the a an of and or to in is for int long void return const auto class struct template typename if else for while ll vector size std using namespace bool include define public private static this new null true false'.split())

def toks(s):
    out = []
    for t in re.findall(r'[A-Za-z][A-Za-z0-9]+', s):
        for w in re.sub(r'([a-z0-9])([A-Z])', r'\1 \2', t).lower().split():
            if len(w) > 2 and w not in STOP: out.append(w)
    return out

docs = []
for i, r in enumerate(R):
    p = os.path.join(OUT, r['dest'])
    try: text = open(p, errors='replace').read(6000)
    except Exception: text = ''
    c = collections.Counter(toks(text))
    for w in toks(os.path.basename(r['src_path']) + ' ' + r['src_path']): c[w] += 6
    for w in r['algo'].split('-'): c[w] += 6          # the old (noisy) label only to build batches
    docs.append(c)
df = collections.Counter(w for c in docs for w in c)
N = len(docs)
vecs = []
for c in docs:
    v = {w: (1 + math.log(n)) * math.log(N / df[w]) for w, n in c.items() if df[w] < N * 0.2}
    nrm = math.sqrt(sum(x * x for x in v.values())) or 1
    vecs.append({w: x / nrm for w, x in v.items()})
inv = collections.defaultdict(list)
for i, v in enumerate(vecs):
    for w, x in v.items(): inv[w].append((i, x))
left = set(range(N)); batches = []
order = sorted(range(N), key=lambda i: (R[i]['chapter'], R[i]['algo']))
for s in order:
    if s not in left: continue
    sc = collections.defaultdict(float)
    for w, x in vecs[s].items():
        for j, y in inv[w]:
            if j in left: sc[j] += x * y
    best = [j for j, _ in sorted(sc.items(), key=lambda t: -t[1]) if j != s][:BATCH - 1]
    b = [s] + best; batches.append(b); left -= set(b)
os.makedirs(os.path.join(OUT, 'data/classify'), exist_ok=True)
for f in os.listdir(os.path.join(OUT, 'data/classify')):
    if f.startswith('in_'): os.remove(os.path.join(OUT, 'data/classify', f))
for k, b in enumerate(batches):
    json.dump([{'id': i, 'file': 'multilib/' + R[i]['dest'], 'repo': R[i]['repo']} for i in b], open(os.path.join(OUT, f'data/classify/in_{k:03d}.json'), 'w'), indent=0)
print(len(batches), 'batches', collections.Counter(len(b) for b in batches).most_common(5))
# purity check against the old labels (how many old folders are split over >1 batch is expected; just report)
for b in batches[:3]: print([R[i]['algo'] for i in b])
