# clique-enumeration

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates all cliques (complete subgraphs) of an undirected graph, typically using a degeneracy/minimum-degree ordering plus recursive or bitmask neighbor expansion, invoking a callback for each clique (often with early termination). Use when you must list or search over every clique, e.g. maximum clique, clique counting, or reductions to clique enumeration; it is output-sensitive, running in time proportional to the number of cliques produced (up to O(2^n) for dense graphs, with per-clique work bounded by the degeneracy).

Also called: enumerate all cliques, list cliques, clique listing, complete subgraph enumeration, maximum clique search, bron-kerbosch

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__enumerate-cliques.hpp](ei1333__enumerate-cliques.hpp) | ei1333/library | general |  | [graph/others/enumerate-cliques.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/enumerate-cliques.hpp) |
| [maspypy__clique.hpp](maspypy__clique.hpp) | maspypy/library | general |  | [enumerate/clique.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/clique.hpp) |
