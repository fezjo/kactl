# merge-sort-tree

data-structures · 4 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A segment tree (or Fenwick-tree variant) whose nodes store sorted value lists, used for static range/2D rectangle counting, kth-smallest and reporting queries. Build is O(n log n) time and memory; counting takes O(log^2 n), reducible to O(log n) with cascading index tables.

Also called: merge sort tree, segment tree of sorted vectors, Fenwick tree of vectors, sorted segment tree, range counting tree, 2D range counting tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__abstract-range-tree.hpp](NyaanNyaan__abstract-range-tree.hpp) | NyaanNyaan/library | general |  | [data-structure-2d/abstract-range-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure-2d/abstract-range-tree.hpp) |
| [beet-aizu__dynamic_offline.cpp](beet-aizu__dynamic_offline.cpp) | beet-aizu/library | specialized: 2D rectangle sum/count queries with point additions; second coordinate compressed offline via preupdate/build |  | [segtree/count/dynamic_offline.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/segtree/count/dynamic_offline.cpp) |
| [beet-aizu__static.cpp](beet-aizu__static.cpp) | beet-aizu/library | specialized: static merge-sort tree supporting only point counting in 2D rectangles, no updates |  | [segtree/count/static.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/segtree/count/static.cpp) |
| [ei1333__range-tree.hpp](ei1333__range-tree.hpp) | ei1333/library | specialized: static 2-dimensional points, rectangle queries with monoid aggregation |  | [structure/segment-tree/range-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/segment-tree/range-tree.hpp) |
| [other/brunomaletta__bitSortTree.cpp](other/brunomaletta__bitSortTree.cpp) | brunomaletta/Biblioteca | specialized: range counting of values below a threshold only |  | [Codigo/Estruturas/bitSortTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/bitSortTree.cpp) |
| [other/brunomaletta__mergeSortTree.cpp](other/brunomaletta__mergeSortTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/mergeSortTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/mergeSortTree.cpp) |
