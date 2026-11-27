# vertex-connectivity-oracle

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A preprocessing structure for an undirected graph that, after removing any single vertex, answers whether two remaining vertices are still connected, how many components remain, and the size of a given vertex's component. Built from one DFS with low-link values: O(n+m) preprocessing and O(log n) per query.

Also called: remove-one-vertex-connectivity, vertex-failure-connectivity-oracle, connectivity-after-vertex-deletion, articulation-point-connectivity-query, cut-vertex-connectivity, single-vertex-failure-oracle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__remove_one_vertex_connectivity.hpp](maspypy__remove_one_vertex_connectivity.hpp) | maspypy/library | general |  | [graph/ds/remove_one_vertex_connectivity.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/remove_one_vertex_connectivity.hpp) |
| [other/brunomaletta__articulationPoints.cpp](other/brunomaletta__articulationPoints.cpp) | brunomaletta/Biblioteca | specialized: articulation points only (counts components created, no bridges) |  | [Codigo/Grafos/articulationPoints.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/articulationPoints.cpp) |
