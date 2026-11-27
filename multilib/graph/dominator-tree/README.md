# dominator-tree

graph · 5 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Given a directed graph and a root, a vertex a dominates b if every path from the root to b passes through a; this builds the dominator tree whose parent of each vertex is its immediate dominator (idom). Implementation uses the Lengauer-Tarjan algorithm in near-linear time, typically O(E log V) or O(E α(V)), with O(V+E) space.

Also called: immediate dominator, idom, Lengauer-Tarjan, dominance, dominator, dominates, lengauer-tarjan, dominators

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Dominators.h](Dominators.h) | kth/kactl | general |  | [content/graph/Dominators.h](../../../content/graph/Dominators.h) |
| [NyaanNyaan__dominator-tree.hpp](NyaanNyaan__dominator-tree.hpp) | NyaanNyaan/library | general |  | [unused/develop/dominator-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/develop/dominator-tree.hpp) |
| [beet-aizu__dominatortree.cpp](beet-aizu__dominatortree.cpp) | beet-aizu/library | general |  | [graph/dominatortree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/dominatortree.cpp) |
| [ei1333__dominator-tree.hpp](ei1333__dominator-tree.hpp) | ei1333/library | general |  | [graph/others/dominator-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/dominator-tree.hpp) |
| [maspypy__dominator_tree.hpp](maspypy__dominator_tree.hpp) | maspypy/library | general |  | [graph/dominator_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/dominator_tree.hpp) |
| [other/ShahjalalShohag__Dominator_Tree.cpp](other/ShahjalalShohag__Dominator_Tree.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Dominator Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Dominator%20Tree.cpp) |
| [other/bqi343__DominatorTree.h](other/bqi343__DominatorTree.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Advanced/DominatorTree.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/DominatorTree.h) |
| [other/brunomaletta__dominatorTree.cpp](other/brunomaletta__dominatorTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/dominatorTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/dominatorTree.cpp) |
| [other/dacin21__dominator_tree.cpp](other/dacin21__dominator_tree.cpp) | dacin21/dacin21_codebook | general |  | [dfs_stuff/dominator_tree.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dfs_stuff/dominator_tree.cpp) |
| [other/kmyk__dominator-tree.inc.cpp](other/kmyk__dominator-tree.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/dominator-tree.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/dominator-tree.inc.cpp) |
| [other/spaghetti-source__dominator_tree.cc](other/spaghetti-source__dominator_tree.cc) | spaghetti-source/algorithm | general |  | [graph/dominator_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/dominator_tree.cc) |
