# unlabeled-tree-counting

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of non-isomorphic (unlabeled) rooted trees with n nodes (OEIS A000081), and optionally unrooted trees (OEIS A000055) via Otter's dissymmetry formula. Use it for combinatorial enumeration of tree shapes; the generating-function/divisor-sum recurrence takes about O(N^2) time (O(N^2 log N) for the NTT-based online-exponential version) and O(N) memory.

Also called: count-unlabeled-trees, unlabeled-rooted-trees, number-of-arborescences, OEIS A000081, otter-dissymmetry, counting-tree-shapes

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_unlabeled_tree.hpp](maspypy__count_unlabeled_tree.hpp) | maspypy/library | specialized: counts unlabeled rooted or unrooted trees only, parameterized by a modint type |  | [graph/count/count_unlabeled_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_unlabeled_tree.hpp) |
| [other/ShahjalalShohag__Number_of_Arborescence.cpp](other/ShahjalalShohag__Number_of_Arborescence.cpp) | ShahjalalShohag/code-library | specialized: precomputes the fixed unlabeled-rooted-tree sequence up to n=1000; fixed modulo 1e9+7 |  | [Graph Theory/Number of Arborescence.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Number%20of%20Arborescence.cpp) |
