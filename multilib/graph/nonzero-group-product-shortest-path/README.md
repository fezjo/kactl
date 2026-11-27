# nonzero-group-product-shortest-path

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

For an undirected graph whose edges are labeled by elements of a group, it computes from a source the length of the shortest simple path whose product of edge labels is non-identity (nonzero). The algorithm is Dijkstra-based, so it runs in roughly O((V+E) log V) group operations.

Also called: group-labeled shortest path, shortest path with nonzero group product, non-identity product path, group-constrained shortest path, shortest simple path group product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__nonzero_group_product_shortest_path.hpp](maspypy__nonzero_group_product_shortest_path.hpp) | maspypy/library | specialized: undirected group-labeled graphs only; simple paths (not walks); directed case NP-hard |  | [graph/shortest_path/nonzero_group_product_shortest_path.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/nonzero_group_product_shortest_path.hpp) |
