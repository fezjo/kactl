# cartesian-tree

data-structures · 4 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

A Cartesian tree is a binary tree built from a sequence in O(n) time (typically with a monotonic stack) so that it satisfies the heap property and an inorder traversal recovers the original sequence. Use it for range-min/range-max queries, LCA-based RMQ, and related tasks; min- and max-heap variants are the same construction.

Also called: cartesian tree, min cartesian tree, max cartesian tree, monotonic stack tree, rmq tree, cartesian tree lca

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__cartesian-tree.hpp](NyaanNyaan__cartesian-tree.hpp) | NyaanNyaan/library | specialized: min-heap only (strict less-than comparison); returns an adjacency-list graph and root instead of a parent array |  | [tree/cartesian-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/cartesian-tree.hpp) |
| [beet-aizu__cartesiantree.cpp](beet-aizu__cartesiantree.cpp) | beet-aizu/library | general |  | [datastructure/cartesiantree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/cartesiantree.cpp) |
| [ei1333__cartesian-tree.hpp](ei1333__cartesian-tree.hpp) | ei1333/library | specialized: min-heap only; ties resolved so a later equal element becomes the ancestor |  | [graph/others/cartesian-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/cartesian-tree.hpp) |
| [maspypy__cartesian_tree.hpp](maspypy__cartesian_tree.hpp) | maspypy/library | general |  | [seq/cartesian_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/cartesian_tree.hpp) |
| [other/ShahjalalShohag__Cartesian_Tree.cpp](other/ShahjalalShohag__Cartesian_Tree.cpp) | ShahjalalShohag/code-library | specialized: max-heap only; fixed N=1e5+9 and mod=1e9+7; values stored as (value, -index) pairs; includes a full main() for an isomorphism probability problem |  | [Data Structures/Cartesian Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Cartesian%20Tree.cpp) |
| [other/dacin21__lca_linear.cpp](other/dacin21__lca_linear.cpp) | dacin21/dacin21_codebook | multi | multi-purpose file, main folder: lca | [rmq/lca_linear.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/rmq/lca_linear.cpp) |
| [other/indy256__lca_rmq_schieber_vishkin.cpp](other/indy256__lca_rmq_schieber_vishkin.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: lca | [cpp/graphs/lca/lca_rmq_schieber_vishkin.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/lca/lca_rmq_schieber_vishkin.cpp) |
| [other/kmyk__cartesian_tree.hpp](other/kmyk__cartesian_tree.hpp) | kmyk/competitive-programming-library | general |  | [graph/cartesian_tree.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/cartesian_tree.hpp) |
| [other/spaghetti-source__cartesian_tree.cc](other/spaghetti-source__cartesian_tree.cc) | spaghetti-source/algorithm | multi | also: union-find, tarjan-offline-lca, cartesian-tree-sort | [data_structure/cartesian_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/cartesian_tree.cc) |
