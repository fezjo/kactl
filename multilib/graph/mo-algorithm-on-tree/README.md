# mo-algorithm-on-tree

graph · 3 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Mo's algorithm adapted to trees: it reorders offline u-v path queries using an Euler tour (entry/exit positions plus LCA handling, sometimes via HLD or over edges) so add/remove callbacks maintain the answer incrementally. It answers q static tree path queries in O((n+q)√n) time, e.g. counting distinct colors on a path.

Also called: tree mo, mo on tree, tree mo algorithm, mo's algorithm on tree, offline tree path queries, tree path mo, mo tree, mo algorithm on tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__mo_on_tree.cpp](beet-aizu__mo_on_tree.cpp) | beet-aizu/library | general |  | [tree/mo_on_tree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/mo_on_tree.cpp) |
| [ei1333__mo-tree.hpp](ei1333__mo-tree.hpp) | ei1333/library | general |  | [other/mo-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/mo-tree.hpp) |
| [maspypy__mo_on_tree.hpp](maspypy__mo_on_tree.hpp) | maspypy/library | general |  | [graph/ds/mo_on_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/mo_on_tree.hpp) |
| [other/ShahjalalShohag__MOs_on_tree.cpp](other/ShahjalalShohag__MOs_on_tree.cpp) | ShahjalalShohag/code-library | specialized: counting distinct colors on tree paths only; fixed limits N=3e5, B=320, 20 lifting levels |  | [Data Structures/MOs on tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/MOs%20on%20tree.cpp) |
| [other/brunomaletta__moOnTrees.cpp](other/brunomaletta__moOnTrees.cpp) | brunomaletta/Biblioteca | specialized: distinct-color counting on paths only; fixed MAX = 40010 and SQ = 400; root fixed at vertex 0 |  | [Codigo/Problemas/moOnTrees.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/moOnTrees.cpp) |
| [other/ngthanhtrung23__TreeMoAlgorithm.h](other/ngthanhtrung23__TreeMoAlgorithm.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/Mo/TreeMoAlgorithm.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/Mo/TreeMoAlgorithm.h) |
| [other/ngthanhtrung23__TreeMoAlgorithmWithUpdates.h](other/ngthanhtrung23__TreeMoAlgorithmWithUpdates.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/Mo/TreeMoAlgorithmWithUpdates.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/Mo/TreeMoAlgorithmWithUpdates.h) |
