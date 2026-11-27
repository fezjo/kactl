# path-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

For a simple undirected graph, computes for every vertex the number of paths spanning 3, 4 and 5 vertices that start there, using degree-based recurrences corrected by per-vertex triangle (C3) and 4-cycle (C4) counts. Use it to count small path substructures in a graph; the recurrences run in linear O(N+M) time once the cycle counts are known.

Also called: count paths, p3-p4-p5-counting, small path counting, subgraph counting, counting paths in a graph, count small paths

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_P3_P4_P5.hpp](maspypy__count_P3_P4_P5.hpp) | maspypy/library | specialized: simple undirected graphs; paths of exactly 3, 4 and 5 vertices only |  | [graph/count/count_P3_P4_P5.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_P3_P4_P5.hpp) |
