# monotone-dp-optimization

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Speeds up 1D/1D dynamic programs of the form dp[x] = min_{i<x} (dp[i] + w(i,x)) when the cost w satisfies the quadrangle (Monge) inequality, which makes the optimal split point monotone. It keeps the intervals of optimal split points on a stack and finds crossover points by binary search, computing all dp values in O(n log n).

Also called: divide-and-conquer-dp, 1d1d-dp-optimization, quadrangle-inequality-dp, decision-monotonicity-dp, monge-dp-optimization, dp-optimization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__1D1D_DP.cpp](other/ShahjalalShohag__1D1D_DP.cpp) | ShahjalalShohag/code-library | specialized: hard-wired cost w(i,x) = s*(f[n]-f[i]) + t[x]*(f[x]-f[i]) satisfying the quadrangle inequality |  | [Dynamic Programming Optimizations/1D1D DP.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/1D1D%20DP.cpp) |
