# incremental-scc

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

For a directed graph whose edges are inserted in index order, finds for each edge the earliest time it lies on a directed cycle (when its endpoints join the same SCC); pairwise same-SCC times can then be recovered with an MST. Uses offline divide-and-conquer with rollback in about O(m log n).

Also called: offline incremental scc, incremental strongly connected components, dynamic scc, incremental cycle detection, scc merge time, offline scc

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__incremental_scc.hpp](maspypy__incremental_scc.hpp) | maspypy/library | general |  | [graph/incremental_scc.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/incremental_scc.hpp) |
