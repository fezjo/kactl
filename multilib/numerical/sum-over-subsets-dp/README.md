# sum-over-subsets-dp

numerical · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Sum-over-subsets DP (fast zeta transform) computes, for a function on bitmasks, the sum of f[T] over all T ⊆ S (or over all supersets) for every mask S, in O(m·2^m) time. Use it to speed up subset DP, inclusion-exclusion and counting problems over a small universe of roughly m ≤ 20 bits.

Also called: SOS DP, fast zeta transform, subset zeta transform, sum over subsets, submask DP, fast Mobius transform

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Subset_Union_of_Bitsets.cpp](other/ShahjalalShohag__Subset_Union_of_Bitsets.cpp) | ShahjalalShohag/code-library | specialized: additive counting with m at most 20 |  | [Dynamic Programming Optimizations/Subset Union of Bitsets.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Subset%20Union%20of%20Bitsets.cpp) |
| [other/kmyk__fast-mobius-transformation.inc.cpp](other/kmyk__fast-mobius-transformation.inc.cpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: sum-over-subsets | [old/fast-mobius-transformation.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/fast-mobius-transformation.inc.cpp) |
