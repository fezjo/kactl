# grid-bfs

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An implicit grid-graph utility that maps multi-dimensional cell coordinates to flattened node ids and runs BFS (also 0-1 BFS, Dijkstra, and union-find) over the grid, optionally with extra auxiliary nodes. Use it for shortest-path distances on rectangular grids; BFS takes O(N) time for N cells.

Also called: grid shortest path, grid graph bfs, multidimensional grid bfs, grid distance, bfs on grid, dimension expanded graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__dimension-expanded-graph.hpp](NyaanNyaan__dimension-expanded-graph.hpp) | NyaanNyaan/library | general |  | [graph/dimension-expanded-graph.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/dimension-expanded-graph.hpp) |
