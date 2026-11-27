# tree-isomorphism

graph · 4 at the top level (kactl / tier 1) · 7 in `other/` (tier 2)

Decides whether two trees are isomorphic by computing a canonical form: bottom-up AHU-style labels or hashes of the tree rooted at its center/centroid (or a given root), compared either exactly via map-interned labels or with randomized modular hashing. Rooting at the center(s) handles the unrooted case; exact canonical labeling costs O(n log n) and randomized hashing about O(n) with a small collision probability.

Also called: tree-hashing, tree-hash, tree-canonical-form, ahu-algorithm, unrooted-tree-isomorphism, tree-canonical-labeling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__rooted-tree-hash.hpp](NyaanNyaan__rooted-tree-hash.hpp) | NyaanNyaan/library | specialized: rooted trees with a root parameter; internal Hash<1> mod 2^61-1 |  | [tree/rooted-tree-hash.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/rooted-tree-hash.hpp) |
| [NyaanNyaan__tree-hash.hpp](NyaanNyaan__tree-hash.hpp) | NyaanNyaan/library | specialized: unrooted trees canonicalized via centroid(s) |  | [tree/tree-hash.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/tree-hash.hpp) |
| [beet-aizu__ahu.cpp](beet-aizu__ahu.cpp) | beet-aizu/library | specialized: rooted tree isomorphism canonical form (unrooted via a chosen root); integer vertices with adjacency lists |  | [tree/ahu.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/ahu.cpp) |
| [ei1333__tree-isomorphism.hpp](ei1333__tree-isomorphism.hpp) | ei1333/library | general |  | [graph/tree/tree-isomorphism.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/tree-isomorphism.hpp) |
| [other/ShahjalalShohag__Tree_Isomorphism.cpp](other/ShahjalalShohag__Tree_Isomorphism.cpp) | ShahjalalShohag/code-library | specialized: unrooted trees only; randomized modular hashing with fixed constants and modulo 1e9+97 |  | [Graph Theory/Tree Isomorphism.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Tree%20Isomorphism.cpp) |
| [other/brunomaletta__treeIsomorf.cpp](other/brunomaletta__treeIsomorf.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/treeIsomorf.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/treeIsomorf.cpp) |
| [other/dacin21__tree_hash.cpp](other/dacin21__tree_hash.cpp) | dacin21/dacin21_codebook | specialized: rooted trees only; three fixed moduli (1000000007, 999999937, 2147483587) with random per-level salts |  | [dfs_stuff/tree_hash.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dfs_stuff/tree_hash.cpp) |
| [other/dacin21__tree_isomorphism.cpp](other/dacin21__tree_isomorphism.cpp) | dacin21/dacin21_codebook | general |  | [dfs_stuff/tree_isomorphism.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dfs_stuff/tree_isomorphism.cpp) |
| [other/indy256__tree_isomorphism.cpp](other/indy256__tree_isomorphism.cpp) | indy256/codelibrary | general |  | [cpp/graphs/tree_isomorphism.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/tree_isomorphism.cpp) |
| [other/sharaelong__TreeIsomorphism.h](other/sharaelong__TreeIsomorphism.h) | sharaelong/kactl (adds an algorithm kactl lacks) | specialized: trees of at most 33 nodes, 1-indexed, probabilistic 64-bit hashing |  | [content/graph/TreeIsomorphism.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/TreeIsomorphism.h) |
| [other/spaghetti-source__tree_isomorphism.cc](other/spaghetti-source__tree_isomorphism.cc) | spaghetti-source/algorithm | general |  | [graph/tree_isomorphism.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/tree_isomorphism.cc) |
