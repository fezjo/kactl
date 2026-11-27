# even-cycle

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds a simple cycle of even length in an undirected graph, using DFS fundamental cycles and, when none is even, the symmetric difference (XOR) of two odd cycles that share edges. Runs in O(V + E) time and returns the cycle's vertices and edge ids.

Also called: find-even-cycle, even-cycle-detection, find even cycle, even length cycle, detect even cycle, even cycle in undirected graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__find_even_cycle.hpp](maspypy__find_even_cycle.hpp) | maspypy/library | general |  | [graph/find_even_cycle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_even_cycle.hpp) |
