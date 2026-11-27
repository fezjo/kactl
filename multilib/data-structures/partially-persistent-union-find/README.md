# partially-persistent-union-find

data-structures · 1 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

A partially persistent union-find (DSU) supports union only in the current version while answering connectivity and component-size queries at any past version t, typically in O(log n). Each root keeps a history of (parent, modification-time) pairs that is binary-searched (or a version tree is traversed) to resolve historical queries; use it when queries must refer to earlier snapshots of the structure.

Also called: persistent DSU, persistent union find, partially persistent DSU, versioned union find, persistent disjoint set union, partially persistent disjoint set union

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__partially-persistent-union-find.hpp](ei1333__partially-persistent-union-find.hpp) | ei1333/library | general |  | [structure/union-find/partially-persistent-union-find.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/union-find/partially-persistent-union-find.hpp) |
| [other/ShahjalalShohag__DSU_Partially_Persistent.cpp](other/ShahjalalShohag__DSU_Partially_Persistent.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/DSU Partially Persistent.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/DSU%20Partially%20Persistent.cpp) |
| [other/brunomaletta__dsu.cpp](other/brunomaletta__dsu.cpp) | brunomaletta/Biblioteca | multi | tested: ok; speed: 0.87x kactl time (seg_dsu); multi-purpose file, main folder: disjoint-set-union | [Codigo/Estruturas/dsu.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/dsu.cpp) |
| [other/ngthanhtrung23__DSU_partially_persistent.h](other/ngthanhtrung23__DSU_partially_persistent.h) | ngthanhtrung23/ACM_Notebook_new | specialized: linear version history only; plain connectivity; no path compression or rollback to arbitrary versions |  | [DataStructure/DSU/DSU_partially_persistent.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/DSU/DSU_partially_persistent.h) |
| [other/ngthanhtrung23__DSU_partially_persistent_with_color.h](other/ngthanhtrung23__DSU_partially_persistent_with_color.h) | ngthanhtrung23/ACM_Notebook_new | specialized: linear version history; tracks parity/color for bipartite-style constraints |  | [DataStructure/DSU/DSU_partially_persistent_with_color.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/DSU/DSU_partially_persistent_with_color.h) |
| [other/spaghetti-source__partially_persistent_union_find.cc](other/spaghetti-source__partially_persistent_union_find.cc) | spaghetti-source/algorithm | general |  | [data_structure/partially_persistent_union_find.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/partially_persistent_union_find.cc) |
