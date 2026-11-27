# block-cut-tree

graph · 3 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Builds a block-cut tree: a bipartite tree whose nodes are the biconnected components (blocks) and articulation points of an undirected graph, with an edge connecting a block to each articulation point it contains. Use it to reason about articulation points and biconnected components and to answer path/connectivity queries on them; construction runs in O(V+E).

Also called: block cut tree, biconnected component tree, articulation point tree, BCC tree, block-cut forest, block tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__block-cut-tree.hpp](NyaanNyaan__block-cut-tree.hpp) | NyaanNyaan/library | general |  | [tree/block-cut-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/block-cut-tree.hpp) |
| [ei1333__block-cut-tree.hpp](ei1333__block-cut-tree.hpp) | ei1333/library | general |  | [graph/others/block-cut-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/block-cut-tree.hpp) |
| [maspypy__block_cut.hpp](maspypy__block_cut.hpp) | maspypy/library | general |  | [graph/block_cut.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/block_cut.hpp) |
| [other/ShahjalalShohag__Block_Cut_Tree.cpp](other/ShahjalalShohag__Block_Cut_Tree.cpp) | ShahjalalShohag/code-library | general | contest problem solution | [Graph Theory/Block Cut Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Block%20Cut%20Tree.cpp) |
| [other/brunomaletta__blockCutTree.cpp](other/brunomaletta__blockCutTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/blockCutTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/blockCutTree.cpp) |
