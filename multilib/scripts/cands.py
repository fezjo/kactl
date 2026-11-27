"""Candidate pairs of groups likely to be the same algorithm (shared aliases + tf-idf of names/summaries)."""
import json, math, collections, random, sys
import merge
from agg import load_files
def candidates(G, F, k=8):
    cards = [merge.card_data(g, F) for g in G]
    vec = [collections.Counter(merge.toks(' '.join(c['aliases'] + [c['name']] * 3 + c['sums']))) for c in cards]
    df = collections.Counter(w for t in vec for w in t); N = len(vec)
    V = []
    for t in vec:
        v = {w: (1 + math.log(n)) * math.log(N / df[w]) for w, n in t.items() if df[w] < N * 0.3}
        nr = math.sqrt(sum(x * x for x in v.values())) or 1; V.append({w: x / nr for w, x in v.items()})
    inv = collections.defaultdict(list)
    for i, v in enumerate(V):
        for w, x in v.items(): inv[w].append((i, x))
    al = collections.defaultdict(set)
    for i, c in enumerate(cards):
        for a in set(c['aliases'] + [c['name']]): al[a].add(i)
    pairs = {}
    for s in range(N):
        sc = collections.defaultdict(float)
        for w, x in V[s].items():
            for j, y in inv[w]:
                if j != s: sc[j] += x * y
        for a in set(cards[s]['aliases'] + [cards[s]['name']]):
            if len(al[a]) <= 8:
                for j in al[a]:
                    if j != s: sc[j] += 1.0
        for j, v in sorted(sc.items(), key=lambda t: -t[1])[:k]:
            pairs[tuple(sorted((s, j)))] = max(pairs.get(tuple(sorted((s, j))), 0), v)
    return cards, pairs
if __name__ == '__main__':
    F = load_files(); G = json.load(open('../data/classify/groups_r1.json'))
    cards, pairs = candidates(G, F)
    print(len(pairs), 'candidate pairs for', len(G), 'groups')
    ranked = sorted(pairs.items(), key=lambda t: -t[1])
    random.seed(5)
    n = len(ranked)
    sample = random.sample(ranked[:600], 50) + random.sample(ranked[600:2000], 40) + random.sample(ranked[2000:], 20)
    with open('../data/classify/gold_candidates.txt', 'w') as f:
        for n_, ((a, b), s) in enumerate(sample):
            ca, cb = cards[a], cards[b]
            f.write(f"{n_}\t{s:.2f}\t{ca['name']} ({ca['n']}f) | {', '.join(ca['aliases'][:4])}\t||\t{cb['name']} ({cb['n']}f) | {', '.join(cb['aliases'][:4])}\n")
