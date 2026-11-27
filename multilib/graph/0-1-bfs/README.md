# 0-1-bfs

graph · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Deque-based single-source shortest paths for graphs whose edge costs are restricted to 0 or 1, running in O(V + E) time. Use it instead of Dijkstra when all weights are 0/1, pushing zero-cost relaxations to the front and cost-1 relaxations to the back; it can also return parent pointers and support multiple sources.

Also called: zero-one-bfs, deque-bfs, 0-1 shortest path, shortest path with 0-1 weights, double-ended-queue-bfs

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__bfs01.hpp](NyaanNyaan__bfs01.hpp) | NyaanNyaan/library | specialized: edge costs restricted to 0 or 1 |  | [shortest-path/bfs01.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/shortest-path/bfs01.hpp) |
| [maspypy__bfs_01.hpp](maspypy__bfs_01.hpp) | maspypy/library | specialized: edge costs restricted to 0 or 1 |  | [graph/shortest_path/bfs_01.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/bfs_01.hpp) |
| [other/kmyk__breadth-first-search.inc.cpp](other/kmyk__breadth-first-search.inc.cpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: bfs | [old/breadth-first-search.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/breadth-first-search.inc.cpp) |
