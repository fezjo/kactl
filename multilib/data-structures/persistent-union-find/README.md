# persistent-union-find

data-structures · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A union-find (disjoint set union) whose parent/size arrays are stored persistently, so each union creates a new immutable version that remains queryable. Supports find, union, same-component and size checks on any past version in O(log n) time.

Also called: persistent-dsu, persistent disjoint set union, versioned union-find, persistent union find, fully persistent dsu, history union-find

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__persistent-union-find.hpp](NyaanNyaan__persistent-union-find.hpp) | NyaanNyaan/library | general |  | [data-structure/persistent-union-find.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/persistent-union-find.hpp) |
| [ei1333__persistent-union-find.hpp](ei1333__persistent-union-find.hpp) | ei1333/library | general |  | [structure/union-find/persistent-union-find.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/union-find/persistent-union-find.hpp) |
| [maspypy__dynamic_unionfind.hpp](maspypy__dynamic_unionfind.hpp) | maspypy/library | general |  | [ds/unionfind/dynamic_unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/unionfind/dynamic_unionfind.hpp) |
| [other/ShahjalalShohag__Persistent_UnionFind.cpp](other/ShahjalalShohag__Persistent_UnionFind.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/Persistent UnionFind.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Persistent%20UnionFind.cpp) |
| [other/ngthanhtrung23__DSU_persistent.h](other/ngthanhtrung23__DSU_persistent.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/DSU/DSU_persistent.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/DSU/DSU_persistent.h) |
| [other/spaghetti-source__persistent_union_find.cc](other/spaghetti-source__persistent_union_find.cc) | spaghetti-source/algorithm | general |  | [data_structure/persistent_union_find.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/persistent_union_find.cc) |
