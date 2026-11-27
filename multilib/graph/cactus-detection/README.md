# cactus-detection

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Tests whether an undirected graph is a cactus, i.e. every edge (edge-disjoint variant) or every vertex (vertex-disjoint variant) lies in at most one simple cycle. A compile-time flag selects the block-cut-tree or the 2-edge-connected-component approach; both run in linear O(V + E) time.

Also called: cactus graph, is cactus, cactus test, cactus recognition, edge-disjoint cycles, vertex-disjoint cycles

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__is_cactus.hpp](maspypy__is_cactus.hpp) | maspypy/library | specialized: cactus graphs only; two variants chosen by compile-time EDGE flag |  | [graph/is_cactus.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/is_cactus.hpp) |
