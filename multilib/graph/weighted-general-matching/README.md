# weighted-general-matching

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes a maximum-weight matching in a general (non-bipartite) undirected weighted graph using Edmonds' blossom / primal-dual method in O(n^3). Use when edge weights must be optimized and odd cycles may occur; it can optionally restrict to maximum-cardinality matchings and returns a mate array.

Also called: maximum weight matching, max weight matching, weighted matching, general weighted matching, Edmonds blossom weighted, mwmatching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__mwmatching.py](other/indy256__mwmatching.py) | indy256/codelibrary | general |  | [python/mwmatching.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/mwmatching.py) |
