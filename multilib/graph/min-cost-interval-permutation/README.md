# min-cost-interval-permutation

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the minimum possible value of sum |b[i] - a[i+1]| over all cyclic orderings of given pairs/intervals (a[i], b[i]) — the minimum-weight Hamiltonian cycle on their endpoints, the generalization of Codeforces 1685D2 'Permutation Weight'. Use it to arrange segments or pairs in a circle with the smallest total gap; it compresses coordinates and runs a Kruskal-like DSU sweep in O(N log N).

Also called: minimum cost cycle of intervals, min-cost interval cycle, permutation weight, cyclic interval ordering, min_cost_cycle_interval_permutation, minimum weight interval permutation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__min_cost_cycle_interval_permutation.hpp](maspypy__min_cost_cycle_interval_permutation.hpp) | maspypy/library | specialized: minimum sum of consecutive endpoint gaps for intervals arranged in a cycle; returns cost only |  | [other/min_cost_cycle_interval_permutation.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/min_cost_cycle_interval_permutation.hpp) |
