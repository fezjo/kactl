# level-ancestor

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A static rooted-tree data structure that answers level-ancestor (k-th ancestor) queries in O(1), and also supports LCA, distance, and next-vertex-on-path queries. It preprocesses the tree in O(n log n) using binary lifting combined with long-path (ladder) decomposition.

Also called: lca, lowest-common-ancestor, kth-ancestor, binary-lifting, ladder-decomposition, long-path-decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__levelancestor.cpp](beet-aizu__levelancestor.cpp) | beet-aizu/library | general |  | [tree/levelancestor.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/levelancestor.cpp) |
| [other/ShahjalalShohag__HLD.cpp](other/ShahjalalShohag__HLD.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: heavy-light-decomposition | [Data Structures/HLD.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/HLD.cpp) |
| [other/ShahjalalShohag__Reachability_Tree.cpp](other/ShahjalalShohag__Reachability_Tree.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: kruskal-reconstruction-tree | [Data Structures/Reachability Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Reachability%20Tree.cpp) |
