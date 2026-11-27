# complement-graph-bfs

graph · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds shortest paths in the complement graph of an unweighted graph by running BFS without explicitly materializing the complement, typically in O(V^2) worst-case time. Used when the original graph is sparse but distances in its complement are needed.

Also called: complement graph BFS, complement-bfs, BFS on complement graph, shortest path in complement graph, complement graph shortest path, distance in complement graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__complement-shotest-path.hpp](ei1333__complement-shotest-path.hpp) | ei1333/library | specialized: shortest paths in the complement graph with unit edge weights |  | [graph/shortest-path/complement-shotest-path.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/complement-shotest-path.hpp) |
| [maspypy__complement_graph_bfs.hpp](maspypy__complement_graph_bfs.hpp) | maspypy/library | general |  | [graph/blackbox/complement_graph_bfs.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/complement_graph_bfs.hpp) |
| [maspypy__complement_graph_distance.hpp](maspypy__complement_graph_distance.hpp) | maspypy/library | specialized: shortest paths in the complement graph with unit edge weights |  | [graph/blackbox/complement_graph_distance.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/complement_graph_distance.hpp) |
