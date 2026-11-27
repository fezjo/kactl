# matrix-tree-theorem

graph · 3 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Counts the number of spanning trees of a graph as the determinant of a cofactor of its Laplacian matrix (Kirchhoff's Matrix-Tree theorem). Use it for plain undirected spanning-tree counts, directed arborescences, or minimum/maximum spanning trees by contracting equal-weight edge groups and applying the theorem per component; the determinant costs O(n^3) via Gaussian elimination.

Also called: spanning-tree-counting, kirchhoff-theorem, laplacian-determinant, count-spanning-trees, arborescence-counting, matrix-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__matrix-tree.hpp](NyaanNyaan__matrix-tree.hpp) | NyaanNyaan/library | general |  | [matrix/matrix-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/matrix-tree.hpp) |
| [beet-aizu__tree_theorem.cpp](beet-aizu__tree_theorem.cpp) | beet-aizu/library | multi | also: kruskal | [linearalgebra/tree_theorem.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/linearalgebra/tree_theorem.cpp) |
| [maspypy__count_spanning_tree.hpp](maspypy__count_spanning_tree.hpp) | maspypy/library | general |  | [graph/count/count_spanning_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_spanning_tree.hpp) |
| [other/ShahjalalShohag__Kirchoffs_Theorem.cpp](other/ShahjalalShohag__Kirchoffs_Theorem.cpp) | ShahjalalShohag/code-library | specialized: counting maximum spanning trees modulo the fixed modulus 1000210433 |  | [Graph Theory/Kirchoffs Theorem.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Kirchoffs%20Theorem.cpp) |
| [other/ShahjalalShohag__Tuttes_Theorem.cpp](other/ShahjalalShohag__Tuttes_Theorem.cpp) | ShahjalalShohag/code-library | specialized: directed graphs (arborescences), n <= 105, floating-point determinant |  | [Graph Theory/Tuttes Theorem.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Tuttes%20Theorem.cpp) |
| [other/bqi343__MatrixTree.h](other/bqi343__MatrixTree.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Matrix (11.3)/MatrixTree.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Matrix%20(11.3)/MatrixTree.h) |
| [other/kmyk__matrix_tree_theorem.hpp](other/kmyk__matrix_tree_theorem.hpp) | kmyk/competitive-programming-library | general |  | [graph/matrix_tree_theorem.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/matrix_tree_theorem.hpp) |
