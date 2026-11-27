# monge-dp

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A DP optimization for Monge (totally monotone) cost matrices: it computes one DP layer, newdp[j] = min over i<j of dp[i] + f(i,j), by finding all row minima with a SMAWK-style monotone-minima search. Use it to accelerate DP transitions whose cost satisfies the Monge property; it runs in O(n) per layer for O(1) cost evaluation.

Also called: smawk, monge-dp-update, totally-monotone-matrix, divide-and-conquer-dp, dp-optimization, online-matrix-vector-multiplication

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__monge_dp_update.hpp](maspypy__monge_dp_update.hpp) | maspypy/library | specialized: single-layer update only, requiring a Monge or totally monotone cost matrix, with strictly forward transitions |  | [convex/monge/monge_dp_update.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/monge/monge_dp_update.hpp) |
