# rollback-union-find

data-structures · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A disjoint-set union (union-find) that can undo merges, using union by size without path compression plus a stack/history of parent changes for rollback. Use it when sets must be temporarily merged and then reverted, e.g. offline dynamic connectivity; find, union and rollback all run in O(log n).

Also called: rollback-dsu, undoable-union-find, undoable-dsu, rollback-uf, reversible-union-find, rollback-disjoint-set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__rollback-union-find.hpp](NyaanNyaan__rollback-union-find.hpp) | NyaanNyaan/library | general |  | [data-structure/rollback-union-find.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/rollback-union-find.hpp) |
| [UnionFindRollback.h](UnionFindRollback.h) | kth/kactl | general |  | [content/data-structures/UnionFindRollback.h](../../../content/data-structures/UnionFindRollback.h) |
| [ei1333__union-find-undo.hpp](ei1333__union-find-undo.hpp) | ei1333/library | general |  | [structure/union-find/union-find-undo.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/union-find/union-find-undo.hpp) |
| [maspypy__rollback_unionfind.hpp](maspypy__rollback_unionfind.hpp) | maspypy/library | general |  | [ds/unionfind/rollback_unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/unionfind/rollback_unionfind.hpp) |
| [other/ngthanhtrung23__DSU_rollback.h](other/ngthanhtrung23__DSU_rollback.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/DSU/DSU_rollback.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/DSU/DSU_rollback.h) |
