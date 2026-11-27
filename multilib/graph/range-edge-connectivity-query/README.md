# range-edge-connectivity-query

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Answers offline queries asking how many connected components an undirected graph has when only edges whose indices lie in [l, r) are used. It scans edges in index order, keeping a spanning forest with a link-cut tree (cutting the smallest-index edge on each cycle) and a Fenwick tree of forest edges, so each answer is N minus the forest edges in the range, at O((M + Q) log(M + N)) total.

Also called: range-edge-connected-component-query, range connectivity query, edge range components, offline dynamic forest component query, component count on edge range, link-cut-tree range edge query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_edge_connected_component_query.hpp](maspypy__range_edge_connected_component_query.hpp) | maspypy/library | specialized: undirected graphs; edge-index range queries; counts components via link-cut tree |  | [graph/ds/range_edge_connected_component_query.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/range_edge_connected_component_query.hpp) |
| [other/brunomaletta__conectividadeDinamica2.cpp](other/brunomaletta__conectividadeDinamica2.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/conectividadeDinamica2.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/conectividadeDinamica2.cpp) |
