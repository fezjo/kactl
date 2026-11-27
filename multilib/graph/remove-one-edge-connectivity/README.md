# remove-one-edge-connectivity

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Preprocesses an undirected graph so that after deleting any single edge it can answer, in O(1), whether two vertices remain connected, the resulting number of connected components, and the size of a vertex's component. Built from a DFS low-link/bridge computation with Euler-tour subtree intervals, in O(V+E) preprocessing time.

Also called: bridges, bridge finding, cut edge connectivity, edge deletion connectivity, one-edge connectivity query, bridge connectivity queries

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__remove_one_edge_connectivity.hpp](maspypy__remove_one_edge_connectivity.hpp) | maspypy/library | specialized: connectivity, component-count and component-size queries after deleting one edge only (undirected graphs) |  | [graph/ds/remove_one_edge_connectivity.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/remove_one_edge_connectivity.hpp) |
