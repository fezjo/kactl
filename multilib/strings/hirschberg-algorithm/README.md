# hirschberg-algorithm

strings · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Hirschberg's algorithm computes an optimal alignment (such as a longest common subsequence) between two sequences using divide-and-conquer dynamic programming. It keeps O(n*m) time while cutting memory from O(n*m) to O(n+m), so use it when you must reconstruct the actual alignment/path under tight memory limits.

Also called: lcs, longest-common-subsequence, sequence-alignment, divide-and-conquer-dp, memory-efficient-lcs, edit-distance

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Hirschbergs_Algorithm.cpp](other/ShahjalalShohag__Hirschbergs_Algorithm.cpp) | ShahjalalShohag/code-library | specialized: fixed XOR-based cost function on two integer arrays; outputs an R/D grid path |  | [Dynamic Programming Optimizations/Hirschbergs Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Hirschbergs%20Algorithm.cpp) |
| [other/brunomaletta__lcs.cpp](other/brunomaletta__lcs.cpp) | brunomaletta/Biblioteca | specialized: integer sequences stored in fixed-size global arrays |  | [Codigo/DP/lcs.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/DP/lcs.cpp) |
