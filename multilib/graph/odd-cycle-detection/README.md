# odd-cycle-detection

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds an odd cycle in an undirected or directed graph in O(V+E) by BFS over a doubled 2N-state parity graph and reconstructing the cycle from the walk joining the two parity states of one vertex. Use it to detect non-bipartiteness and extract an explicit odd cycle; for directed graphs it first splits into SCCs and ignores cross-component edges.

Also called: find odd cycle, odd cycle finding, odd cycle, non-bipartite cycle, parity BFS, find-odd-cycle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__find_odd_cycle.hpp](maspypy__find_odd_cycle.hpp) | maspypy/library | general |  | [graph/find_odd_cycle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_odd_cycle.hpp) |
