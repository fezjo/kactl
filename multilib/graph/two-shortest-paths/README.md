# two-shortest-paths

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A Dijkstra-style algorithm that computes, for every vertex, the two shortest distances tagged by different source colors — i.e. the best path from each of two distinct origins. Use it when two source-disjoint shortest paths (or the best distance per source) are needed; it runs in O((V+E) log V) time.

Also called: second shortest path, two-source dijkstra, top 2 dijkstra, multi-source dijkstra, k shortest paths, bicolor shortest path

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__top2_dijkstra.hpp](maspypy__top2_dijkstra.hpp) | maspypy/library | specialized: top-2 distances only, no path reconstruction |  | [graph/shortest_path/top2_dijkstra.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/top2_dijkstra.hpp) |
