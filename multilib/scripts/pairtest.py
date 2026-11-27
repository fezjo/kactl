import json, sys, time, concurrent.futures as cf
import merge, pairjudge
from agg import load_files
F = load_files(); G = json.load(open('../data/classify/groups_r1.json')); cards = [merge.card_data(g, F) for g in G]
gold = [x for x in json.load(open('../data/classify/gold.json')) if x[4] != 'U']
model = sys.argv[1]; t = time.time()
with cf.ThreadPoolExecutor(int(sys.argv[2])) as ex: res = list(ex.map(lambda x: pairjudge.judge(cards[x[1]], cards[x[2]], model), gold))
tp = sum(1 for x, r in zip(gold, res) if x[4] == 'Y' and r); fn = sum(1 for x, r in zip(gold, res) if x[4] == 'Y' and not r)
fp = sum(1 for x, r in zip(gold, res) if x[4] == 'N' and r); none = sum(1 for r in res if r is None)
print(model, f'tp {tp} fn {fn} fp {fp} none {none} time {time.time()-t:.0f}s')
print(' false positives:', [cards[x[1]]['name'] + ' = ' + cards[x[2]]['name'] for x, r in zip(gold, res) if x[4] == 'N' and r])
print(' misses:', [cards[x[1]]['name'] + ' = ' + cards[x[2]]['name'] for x, r in zip(gold, res) if x[4] == 'Y' and not r])
