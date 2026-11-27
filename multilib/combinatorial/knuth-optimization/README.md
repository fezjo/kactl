# knuth-optimization

combinatorial · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Knuth (Knuth-Yao) optimization speeds up interval dynamic programming of the form dp[i][j] = min_k dp[i][k] + dp[k][j] + cost(i,j) when the cost satisfies the quadrangle inequality and monotonicity, by restricting the optimal split to the monotone window ar[i][j-1]..ar[i+1][j]. This reduces a cubic DP to O(n^2).

Also called: knuth-yao, knuth-y, interval-dp-optimization, quadrangle-inequality, monge-dp, optcut

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__knuthyao.cpp](beet-aizu__knuthyao.cpp) | beet-aizu/library | general |  | [algorithm/knuthyao.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/algorithm/knuthyao.cpp) |
| [other/ShahjalalShohag__Knuth_Optimization.cpp](other/ShahjalalShohag__Knuth_Optimization.cpp) | ShahjalalShohag/code-library | specialized: interval DP with cost a[r] - a[l], requires monotone optimal split points |  | [Dynamic Programming Optimizations/Knuth Optimization.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Knuth%20Optimization.cpp) |
| [other/ngthanhtrung23__knuth.cpp](other/ngthanhtrung23__knuth.cpp) | ngthanhtrung23/ACM_Notebook_new | specialized: OPTCUT with interval-sum cost C[i][j] = prefix[j] - prefix[i-1] and monotone optimal-split bounds |  | [DP/optimizations/knuth.cpp](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/optimizations/knuth.cpp) |
