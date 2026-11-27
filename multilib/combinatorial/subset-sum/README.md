# subset-sum

combinatorial · 3 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Solves the subset-sum (0/1 knapsack with unit values) problem: given integer weights, decide which sums are reachable, find a subset summing to a target, or find the largest sum not exceeding a target. Typical implementations use bitset DP with duplicate weights folded into binary groups, square-root decomposition, or meet-in-the-middle, running in about O(S^1.5/64) to O(S·sqrt(S)) time where S is the total/target sum.

Also called: knapsack, 0-1 knapsack, bitset subset sum, achievable sums, subset sum reconstruction, meet in the middle subset sum, bitset knapsack, sum of subsets

| file | source | scope | notes | original |
|---|---|---|---|---|
| [FastKnapsack.h](FastKnapsack.h) | kth/kactl | specialized: non-negative integer weights; maximum attainable subset sum only; bounded-weight variant with O(N max(w_i)) time |  | [content/various/FastKnapsack.h](../../../content/various/FastKnapsack.h) |
| [beet-aizu__partialsum.cpp](beet-aizu__partialsum.cpp) | beet-aizu/library | specialized: positive integer weights with total sum bounded by bitset size N; reachability only |  | [algorithm/partialsum.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/algorithm/partialsum.cpp) |
| [maspypy__subset_sum.hpp](maspypy__subset_sum.hpp) | maspypy/library | multi | also: meet-in-the-middle, bitset-dp, binary-splitting | [knapsack/subset_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/subset_sum.hpp) |
| [other/ShahjalalShohag__Subset_Sum_in_SQRT.cpp](other/ShahjalalShohag__Subset_Sum_in_SQRT.cpp) | ShahjalalShohag/code-library | specialized: integer item values with a numeric target sum, sqrt-decomposition over repeated equal values, returns subset ids or {-1} |  | [Dynamic Programming Optimizations/Subset Sum in SQRT.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Subset%20Sum%20in%20SQRT.cpp) |
| [other/ShahjalalShohag__Tree_Orientation.cpp](other/ShahjalalShohag__Tree_Orientation.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Tree Orientation.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Tree%20Orientation.cpp) |
| [other/ahsoltan__SubsetSum.h](other/ahsoltan__SubsetSum.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/various/SubsetSum.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/various/SubsetSum.h) |
| [other/brunomaletta__subsetSum.cpp](other/brunomaletta__subsetSum.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/DP/subsetSum.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/DP/subsetSum.cpp) |
| [other/dacin21__subset_sum.cpp](other/dacin21__subset_sum.cpp) | dacin21/dacin21_codebook | specialized: non-negative integer weights; std::bitset with compile-time chosen width; O(S^1.5/64); reconstructs item ids |  | [dp/subset_sum.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/subset_sum.cpp) |
