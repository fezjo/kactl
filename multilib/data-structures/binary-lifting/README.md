# binary-lifting

data-structures · 5 at the top level (kactl / tier 1) · 9 in `other/` (tier 2)

Binary lifting (doubling) builds a table of 2^k-step transitions so repeated applications of a function — jumping to k-th ancestors, finding LCAs, or accumulating values along a functional graph — are answered in O(log n) after O(n log n) preprocessing. It is the standard technique for LCA, k-th ancestor, tree-distance and path-aggregate queries.

Also called: doubling, lca, kth ancestor, ancestor table, jump pointers, binary lifting table

| file | source | scope | notes | original |
|---|---|---|---|---|
| [BinaryLifting.h](BinaryLifting.h) | kth/kactl | general |  | [content/graph/BinaryLifting.h](../../../content/graph/BinaryLifting.h) |
| [NyaanNyaan__doubling.hpp](NyaanNyaan__doubling.hpp) | NyaanNyaan/library | general |  | [misc/doubling.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/misc/doubling.hpp) |
| [NyaanNyaan__tree-query.hpp](NyaanNyaan__tree-query.hpp) | NyaanNyaan/library | general |  | [tree/tree-query.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/tree-query.hpp) |
| [ei1333__doubling-lowest-common-ancestor.hpp](ei1333__doubling-lowest-common-ancestor.hpp) | ei1333/library | general |  | [graph/tree/doubling-lowest-common-ancestor.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/doubling-lowest-common-ancestor.hpp) |
| [maspypy__doubling.hpp](maspypy__doubling.hpp) | maspypy/library | general |  | [ds/doubling.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/doubling.hpp) |
| [other/ShahjalalShohag__Graph_Theory__LCA.cpp](other/ShahjalalShohag__Graph_Theory__LCA.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/LCA.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/LCA.cpp) |
| [other/ShahjalalShohag__LCA.cpp](other/ShahjalalShohag__LCA.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/LCA.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/LCA.cpp) |
| [other/bqi343__LCAjump__10.2_.h](other/bqi343__LCAjump__10.2_.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Trees (10)/LCAjump (10.2).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Trees%20(10)/LCAjump%20(10.2).h) |
| [other/bqi343__lcajump_old.h](other/bqi343__lcajump_old.h) | bqi343/cp-notebook | specialized: static tree with compile-time size SZ, fixed root 1, and adjacency stored in static arrays |  | [Implementations/content/graphs (12)/Trees (10)/lcajump_old.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Trees%20(10)/lcajump_old.h) |
| [other/brunomaletta__lcaComBinaryLifting.cpp](other/brunomaletta__lcaComBinaryLifting.cpp) | brunomaletta/Biblioteca | multi | also: skew-binary-lifting | [Codigo/Grafos/LCA-HLD/lcaComBinaryLifting.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/LCA-HLD/lcaComBinaryLifting.cpp) |
| [other/indy256__LcaSparseTable.java](other/indy256__LcaSparseTable.java) | indy256/codelibrary | general |  | [java/graphs/lca/LcaSparseTable.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/lca/LcaSparseTable.java) |
| [other/kmyk__doubling.inc.cpp](other/kmyk__doubling.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/doubling.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/doubling.inc.cpp) |
| [other/ngthanhtrung23__LCA_RMQ.h](other/ngthanhtrung23__LCA_RMQ.h) | ngthanhtrung23/ACM_Notebook_new | specialized: fixed-size tree (MN = 100111, 22 levels), max-on-path RMQ only |  | [DataStructure/LCA_RMQ.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/LCA_RMQ.h) |
| [other/spaghetti-source__least_common_ancestor_doubling.cc](other/spaghetti-source__least_common_ancestor_doubling.cc) | spaghetti-source/algorithm | general |  | [graph/least_common_ancestor_doubling.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/least_common_ancestor_doubling.cc) |
