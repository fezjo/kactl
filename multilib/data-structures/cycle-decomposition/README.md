# cycle-decomposition

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A data structure that maintains the cycle decomposition of a permutation under swap(i,j) operations, supporting cycle join/split and answering an element's cycle id and position. Cycles are stored in splay trees, giving amortized O(log N) time per operation.

Also called: dynamic-permutation, permutation-cycles, permutation-cycle-decomposition, dynamic-cycle-decomposition, swap-cycles, cycle-decomposition-of-permutation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__cycle_decomposition.hpp](maspypy__cycle_decomposition.hpp) | maspypy/library | specialized: permutations of [0,N) only; supports swap-based cycle join/split plus cycle id and within-cycle index queries |  | [seq/cycle_decomposition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/cycle_decomposition.hpp) |
| [other/indy256__Permutations.java](other/indy256__Permutations.java) | indy256/codelibrary | multi | multi-purpose file, main folder: next-permutation | [java/combinatorics/Permutations.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/combinatorics/Permutations.java) |
