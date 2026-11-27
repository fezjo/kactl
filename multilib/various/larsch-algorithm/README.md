# larsch-algorithm

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

LARSCH (Larmore–Schieber) finds the argmin of every row of a totally monotone or Monge cost matrix through a streaming get_argmin() interface, used for 1D/1D DP dp[i] = min_j (dp[j] + cost(j,i)) with monotone optima. It takes O(n) cost evaluations for a lower-triangular matrix and O(n log n) for a full n-by-n matrix, beating divide-and-conquer optimization.

Also called: LARSCH, Larmore-Schieber algorithm, LARSCH DP optimization, totally monotone DP optimization, LARSCH argmin, online SMAWK

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__larsch.hpp](maspypy__larsch.hpp) | maspypy/library | general |  | [convex/larsch.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/larsch.hpp) |
