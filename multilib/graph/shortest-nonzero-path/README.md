# shortest-nonzero-path

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes, for every vertex, the length of the shortest path from a source whose accumulated product of edge labels under a group operation is nonzero (not the identity). It runs Dijkstra and then merges shortest-path-tree edges with a DSU, taking O((n + m) log n) time per source.

Also called: shortest-non-zero-path, nonzero-shortest-path, group-labeled-shortest-path, shortest-path-nonzero-label, shortest-path-group-label

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__shortest-nonzero-path.hpp](ei1333__shortest-nonzero-path.hpp) | ei1333/library | general |  | [graph/shortest-path/shortest-nonzero-path.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/shortest-nonzero-path.hpp) |
