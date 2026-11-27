# balanced-subset-sum

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the largest achievable subset sum not exceeding a capacity c when all item weights are bounded/small, using a balancing trick over a fixed DP window of size 2*BIG+1 (BIG=20000). Runs in O(N * max weight) time; use it when ordinary subset-sum DP over the capacity is too slow but individual weights are small.

Also called: subset sum through balancing, linear time knapsack, bounded weight knapsack, balanced knapsack, knapsack with small item weights, subset-sum balancing

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__Knapsack.h](other/bqi343__Knapsack.h) | bqi343/cp-notebook | specialized: bounded item weights with a global capacity c and a fixed array of 2*BIG+1 entries (BIG=20000); returns the maximum achievable sum not exceeding c |  | [Implementations/content/various/Knapsack.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/various/Knapsack.h) |
