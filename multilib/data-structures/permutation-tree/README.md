# permutation-tree

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A permutation tree decomposes a permutation into a hierarchy of join/cut nodes representing all contiguous index intervals whose values are also contiguous. Use it to answer range queries on permutations (min/max, distinct counts, subpermutation-style problems); construction runs in O(n log n) using monotonic stacks and a lazy segment tree.

Also called: perm tree, permutation decomposition tree, common interval tree, strong interval tree, subpermutation tree, contiguous subsequence tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__permutation-tree.hpp](ei1333__permutation-tree.hpp) | ei1333/library | general |  | [structure/others/permutation-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/permutation-tree.hpp) |
| [other/ShahjalalShohag__Permutation_Tree.cpp](other/ShahjalalShohag__Permutation_Tree.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/Permutation Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Permutation%20Tree.cpp) |
| [other/bqi343__PermTree.h](other/bqi343__PermTree.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/1D Range Queries (9.2)/PermTree.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/PermTree.h) |
