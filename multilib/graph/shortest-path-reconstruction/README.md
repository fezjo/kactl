# shortest-path-reconstruction

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Reconstructs an actual shortest path between two nodes once distances have already been computed (e.g. by Dijkstra or BFS). It walks backwards from the goal over a reverse graph, picking a predecessor u with d[u] + cost = d[v], in O(V + E) time and O(V + E) memory.

Also called: restore-shortest-path, shortest-path-restoration, path-reconstruction, restore-path, shortest-path-restore, dijkstra-path-reconstruction

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__restore-shortest-path.hpp](NyaanNyaan__restore-shortest-path.hpp) | NyaanNyaan/library | specialized: requires externally precomputed distances; reconstructs a single S-to-G path only |  | [shortest-path/restore-shortest-path.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/shortest-path/restore-shortest-path.hpp) |
