"""Measured status per (repo, path): from the benchmark harness outputs. Everything else is 'not tested'."""
import json, glob, os
from items import ROOT, D

def load_status():
    st = {}   # (repo, path) -> dict(status, time_ms, ref_ms, evidence, bench)
    files = glob.glob(D + 'harness/out_*.json') + glob.glob(D + 'biblioteca/h/out_*.json') + glob.glob(D + 'harness/fin/out_*.json')
    for f in sorted(files):
        L = json.load(open(f))
        bench = os.path.basename(f)[4:-5]
        ref = next((e.get('time_ms') for e in L if e.get('repo') == 'kth/kactl' and e.get('time_ms')), None)
        for e in L:
            if e.get('repo') == 'kth/kactl' and 'kth' in e.get('repo'): pass
            st[(e['repo'], e['path'])] = dict(status=e.get('status', ''), time_ms=e.get('time_ms'), ref_ms=ref, evidence=(e.get('evidence') or '')[:300], bench=bench)
    return st

if __name__ == '__main__':
    import collections
    s = load_status(); print(len(s), collections.Counter(v['status'] for v in s.values()))
    print(collections.Counter(k[0] for k in s).most_common(30))
    print([k for k in s if k[0] not in ('kth/kactl',)][:3], [k for k in s if 'bicsi' in k[0]][:3])
