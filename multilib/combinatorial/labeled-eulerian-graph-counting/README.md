# labeled-eulerian-graph-counting

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts connected labeled Eulerian graphs on n vertices (OEIS A033678), returning the counts for n = 0..N modulo a prime. Use it for enumerating Eulerian graphs; it takes the formal logarithm of the labeled-undirected-graph exponential generating function and runs in O(N log N) time with NTT-based series operations.

Also called: A033678, count labeled Eulerian graphs, labeled Eulerian graph enumeration, connected Eulerian graph counting, count_labeled_eulerian, Eulerian graph counting mod

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_labeled_eulerian.hpp](maspypy__count_labeled_eulerian.hpp) | maspypy/library | general |  | [graph/count/count_labeled_eulerian.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_labeled_eulerian.hpp) |
