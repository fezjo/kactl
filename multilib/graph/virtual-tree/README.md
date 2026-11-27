# virtual-tree

graph · 4 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Builds a minimal compressed (virtual/auxiliary) tree spanning a given subset of k vertices of a rooted tree, by inserting the LCAs of consecutive DFS/Euler-order nodes and linking them with a stack. Use it to shrink a large tree to O(k) relevant nodes for tree DP or path queries; construction runs in O(k log k).

Also called: auxiliary tree, compressed tree, steiner tree, tree compression, minimal connecting subtree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [CompressTree.h](CompressTree.h) | kth/kactl | general |  | [content/graph/CompressTree.h](../../../content/graph/CompressTree.h) |
| [NyaanNyaan__auxiliary-tree.hpp](NyaanNyaan__auxiliary-tree.hpp) | NyaanNyaan/library | general |  | [tree/auxiliary-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/auxiliary-tree.hpp) |
| [beet-aizu__auxiliarytree.cpp](beet-aizu__auxiliarytree.cpp) | beet-aizu/library | general |  | [tree/auxiliarytree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/auxiliarytree.cpp) |
| [maspypy__compress_tree.hpp](maspypy__compress_tree.hpp) | maspypy/library | general |  | [graph/compress_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/compress_tree.hpp) |
| [other/ShahjalalShohag__Virtual_Tree.cpp](other/ShahjalalShohag__Virtual_Tree.cpp) | ShahjalalShohag/code-library | multi | also: binary-lifting-lca, level-ancestor | [Graph Theory/Virtual Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Virtual%20Tree.cpp) |
| [other/bicsi__CompressTree.h](other/bicsi__CompressTree.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/graph/CompressTree.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/CompressTree.h) |
| [other/bqi343__LCArmq__10.2_.h](other/bqi343__LCArmq__10.2_.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: lca | [Implementations/content/graphs (12)/Trees (10)/LCArmq (10.2).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Trees%20(10)/LCArmq%20(10.2).h) |
| [other/brunomaletta__virtualTree.cpp](other/brunomaletta__virtualTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/virtualTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/virtualTree.cpp) |
| [other/hockyy__CompressTree.h](other/hockyy__CompressTree.h) | hockyy/kactl (modified kactl file) | general |  | [content/graph/CompressTree.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/CompressTree.h) |
| [other/kmyk__virtual_trees.hpp](other/kmyk__virtual_trees.hpp) | kmyk/competitive-programming-library | general |  | [graph/virtual_trees.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/virtual_trees.hpp) |
