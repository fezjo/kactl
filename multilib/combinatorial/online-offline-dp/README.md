# online-offline-dp

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An optimization for 1D DPs of the form dp[j] = min over i<j of dp[i] + f(i,j) when the cost f is Monge (its optimal split index moves monotonically). It fills states in order using divide-and-conquer plus SMAWK/monotone-minima on transitions that cross the midpoint, achieving O(N log^2 N) instead of the naive O(N^2).

Also called: monge-dp, smawk-dp, online-matrix-vector-multiplication, online-mtm, divide-and-conquer-dp, larsch

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__online-offline-dp.hpp](ei1333__online-offline-dp.hpp) | ei1333/library | specialized: min-cost 1D DP with Monge/monotone-minima cost f; relies on monotone_minima (SMAWK); W+1 states |  | [dp/online-offline-dp.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/online-offline-dp.hpp) |
