# dial-algorithm

graph · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A variant of Dijkstra's algorithm that uses a circular bucket queue indexed by distance, for single-source shortest paths when edge weights are small non-negative integers. Runs in O(V + E + C) time, where C is the maximum distance (or maximum edge weight W), faster than a binary-heap Dijkstra in that setting.

Also called: dial, dial shortest path, bucket queue dijkstra, dijkstra with buckets, shortest path small integer weights, bucket dijkstra

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__bfs.hpp](ei1333__bfs.hpp) | ei1333/library | specialized: small nonnegative integer edge weights; bucket count derived from maximum edge cost |  | [graph/shortest-path/bfs.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/bfs.hpp) |
| [maspypy__dial.hpp](maspypy__dial.hpp) | maspypy/library | specialized: non-negative integer edge weights |  | [graph/shortest_path/dial.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/dial.hpp) |
| [other/bicsi__SmallDijkstra.h](other/bicsi__SmallDijkstra.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: non-negative integer edge costs in [0..lim); bucket queue indexed by distance modulo lim; also usable as 0-1 BFS |  | [content/graph/SmallDijkstra.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/SmallDijkstra.h) |
