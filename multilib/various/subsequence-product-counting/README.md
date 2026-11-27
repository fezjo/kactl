# subsequence-product-counting

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A specialized DP that counts the number of subsequences whose element product is at least K modulo 1e9+7, computed as 2^n minus the number of subsequences with product below K. It uses memoized DP that switches to a square-root threshold product decomposition, running in O(n·√MOD) time with two hardcoded tables.

Also called: count subsequences with product at least k, subsequence product count, number of subsequences with product at least k, product subsequence dp, sqrt-decomposition dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_Subsequences_Having_Product_at_least_K.cpp](other/ShahjalalShohag__Number_of_Subsequences_Having_Product_at_least_K.cpp) | ShahjalalShohag/code-library | specialized: counts subsequences with product at least K modulo 1e9+7 for n up to 1009, hardcoded square-root threshold |  | [Dynamic Programming Optimizations/Number of Subsequences Having Product at least K.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Number%20of%20Subsequences%20Having%20Product%20at%20least%20K.cpp) |
