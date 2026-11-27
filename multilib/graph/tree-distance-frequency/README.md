# tree-distance-frequency

graph · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Counts how many unordered vertex pairs in a tree are at each distance k (the counts sum to binom(N,2)), producing the full distance-frequency table. Uses centroid decomposition combined with polynomial/NTT convolution, running in about O(N log^2 N).

Also called: frequency-table-of-tree-distance, count-tree-distances, tree-distance-distribution, tree-distance-counts, pairs-at-distance-k, all-pairs-tree-distances

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__frequency-table-of-tree-distance.hpp](NyaanNyaan__frequency-table-of-tree-distance.hpp) | NyaanNyaan/library | specialized: counts of unordered vertex pairs at each distance only; unweighted tree, fixed NTT modulus 18446744069414584321 |  | [tree/frequency-table-of-tree-distance.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/frequency-table-of-tree-distance.hpp) |
| [maspypy__tree_all_distances.hpp](maspypy__tree_all_distances.hpp) | maspypy/library | specialized: counts of unordered vertex pairs at each distance only; unweighted tree, requires a convolution routine |  | [graph/tree_all_distances.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_all_distances.hpp) |
| [other/ShahjalalShohag__Number_of_Paths_of_Each_Length_in_a_Tree.cpp](other/ShahjalalShohag__Number_of_Paths_of_Each_Length_in_a_Tree.cpp) | ShahjalalShohag/code-library | multi | also: fast-fourier-transform, polynomial-multiplication | [Graph Theory/Number of Paths of Each Length in a Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Number%20of%20Paths%20of%20Each%20Length%20in%20a%20Tree.cpp) |
| [other/brunomaletta__centroidDecomp.cpp](other/brunomaletta__centroidDecomp.cpp) | brunomaletta/Biblioteca | specialized: counts paths with exactly k edges |  | [Codigo/Grafos/centroidDecomp.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/centroidDecomp.cpp) |
