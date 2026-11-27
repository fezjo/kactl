# complement-graph-connected-components

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the connected components of the complement of an undirected graph without explicitly building the complement, using BFS over a shrinking list of unvisited non-neighbors and returning a DSU/UnionFind of the grouping. Runs in O(n + m) time and memory.

Also called: connected-components-of-complement-graph, complement-graph-unionfind, complement-graph-bfs, complement-graph-dsu, inverse-graph-connected-components, non-neighbor-bfs

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__complement_graph_unionfind.hpp](maspypy__complement_graph_unionfind.hpp) | maspypy/library | general |  | [graph/blackbox/complement_graph_unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/complement_graph_unionfind.hpp) |
