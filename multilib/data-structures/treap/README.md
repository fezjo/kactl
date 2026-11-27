# treap

data-structures · 6 at the top level (kactl / tier 1) · 10 in `other/` (tier 2)

A treap (randomized binary search tree) keeps ordered keys with random priorities and supports split, merge, insert, erase and k-th order-statistic queries in expected O(log n) time. Use it as an ordered set/map, or augmented with lazy propagation for range updates and with meld/union to combine trees.

Also called: randomized-binary-search-tree, rbst, ordered-set, ordered-map, ordered-multiset, randomized-treap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__orderedmap-base.hpp](NyaanNyaan__orderedmap-base.hpp) | NyaanNyaan/library | general |  | [orderedmap/orderedmap-base.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/orderedmap/orderedmap-base.hpp) |
| [NyaanNyaan__orderedmap.hpp](NyaanNyaan__orderedmap.hpp) | NyaanNyaan/library | general |  | [orderedmap/orderedmap.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/orderedmap/orderedmap.hpp) |
| [NyaanNyaan__rbst-ordered-map.hpp](NyaanNyaan__rbst-ordered-map.hpp) | NyaanNyaan/library | general |  | [unused/old/rbst-ordered-map.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/old/rbst-ordered-map.hpp) |
| [NyaanNyaan__rbst-ordered-set.hpp](NyaanNyaan__rbst-ordered-set.hpp) | NyaanNyaan/library | specialized: fixed-capacity static node pool S, default 2000000, shared across all sets; single key type with no associated value |  | [unused/old/rbst-ordered-set.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/old/rbst-ordered-set.hpp) |
| [NyaanNyaan__rbst-segment-tree.hpp](NyaanNyaan__rbst-segment-tree.hpp) | NyaanNyaan/library | general |  | [segment-tree/rbst-segment-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/segment-tree/rbst-segment-tree.hpp) |
| [ei1333__randomized-binary-search-tree-set.hpp](ei1333__randomized-binary-search-tree-set.hpp) | ei1333/library | general |  | [structure/bbst/randomized-binary-search-tree-set.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/randomized-binary-search-tree-set.hpp) |
| [other/ShahjalalShohag__Treap.cpp](other/ShahjalalShohag__Treap.cpp) | ShahjalalShohag/code-library | specialized: integer keys only, no values or subtree aggregates; fixed global array of treaps and RNG |  | [Data Structures/Treap.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Treap.cpp) |
| [other/bqi343__Treap__15.3_.h](other/bqi343__Treap__15.3_.h) | bqi343/cp-notebook | multi | also: implicit-treap | [Implementations/content/data-structures/Treap (15.3).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/Treap%20(15.3).h) |
| [other/brunomaletta__treap.cpp](other/brunomaletta__treap.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/treap.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/treap.cpp) |
| [other/indy256__Treap.java](other/indy256__Treap.java) | indy256/codelibrary | general |  | [java/structures/Treap.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/Treap.java) |
| [other/indy256__Treap.kt](other/indy256__Treap.kt) | indy256/codelibrary | general |  | [kotlin/Treap.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/Treap.kt) |
| [other/indy256__treap.h](other/indy256__treap.h) | indy256/codelibrary | specialized: long long keys/values with only sum and max aggregates and a range-add lazy tag |  | [cpp/structures/treap.h](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/treap.h) |
| [other/indy256__treap_bst.cpp](other/indy256__treap_bst.cpp) | indy256/codelibrary | general |  | [cpp/structures/treap_bst.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/treap_bst.cpp) |
| [other/indy256__treap_bst.py](other/indy256__treap_bst.py) | indy256/codelibrary | general |  | [python/treap_bst.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/treap_bst.py) |
| [other/indy256__treap_bst_shared_ptr.cpp](other/indy256__treap_bst_shared_ptr.cpp) | indy256/codelibrary | general |  | [cpp/structures/treap_bst_shared_ptr.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/treap_bst_shared_ptr.cpp) |
| [other/spaghetti-source__randomized_binary_search_tree.cc](other/spaghetti-source__randomized_binary_search_tree.cc) | spaghetti-source/algorithm | general |  | [data_structure/randomized_binary_search_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/randomized_binary_search_tree.cc) |
