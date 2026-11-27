# cycle-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts all simple cycles of length at least 3 in an undirected simple graph, grouped by vertex subset, using bitmask-neighbor subset DP. Runs in O(N^2 2^N) time and is intended for N at most 32.

Also called: count-cycles, count-simple-cycles, simple-cycle-count, number-of-cycles, enumerate-cycles, subset-cycle-count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_cycle.hpp](maspypy__count_cycle.hpp) | maspypy/library | specialized: undirected simple graphs with N <= 32; simple cycles of length >= 3 |  | [graph/count/count_cycle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_cycle.hpp) |
