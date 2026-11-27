# bipartite-graph

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A DSU-based structure that checks whether an undirected graph is bipartite and assigns a valid two-coloring. It keeps two copies of each vertex in a union-find and unites them crosswise for every edge, so a vertex whose two copies end up in the same set reveals an odd cycle; it runs in O((n+m) α(n)), with O(α(n)) amortized color queries.

Also called: bipartite-check, bipartite, is-bipartite, two-coloring, bipartite-coloring, odd-cycle-detection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Konig.h](Konig.h) | kth/kactl | multi | multi-purpose file, main folder: minimum-vertex-cover | [content/graph/Konig.h](../../../content/graph/Konig.h) |
| [ei1333__bipartite-graph.hpp](ei1333__bipartite-graph.hpp) | ei1333/library | specialized: bipartite graphs only (2n-node two-copy encoding for bipartite coloring) |  | [structure/union-find/bipartite-graph.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/union-find/bipartite-graph.hpp) |
