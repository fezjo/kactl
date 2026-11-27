"""Load stage-A outputs: files table id -> dict(core, names, summary, scope, specialization, also, + manifest columns)."""
import csv, json, os, re
from manifest import OUT
CD = os.path.join(OUT, 'data/classify')
def norm(s): return re.sub(r'[^a-z0-9]+', '-', s.lower()).strip('-')
def load_files():
    R = list(csv.DictReader(open(os.path.join(OUT, 'data/manifest.csv'))))
    files = {}
    for i, r in enumerate(R): files[i] = dict(r, id=i, old_algo=r['algo'])
    for f in sorted(os.listdir(CD)):
        if f.startswith('out_'):
            for x in json.load(open(os.path.join(CD, f))):
                d = files[x['id']]; d.update(core=norm(x.get('core', '')), names=x.get('names', []), summary=x.get('summary', ''),
                    scope=x.get('scope', 'general'), specialization=x.get('specialization', ''), also=x.get('also', []) or [], same_as=x.get('same_as', []))
    return files
