# 2d-sparse-table

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A static 2D range-query structure that answers rectangle queries for idempotent operations (min, max, product, etc.) on an immutable grid. Preprocessing is O(n·m·log n·log m) and queries are O(1) with power-of-two blocks on both axes (O(log H) for the segment-tree-over-rows variant); use when the grid never changes and rectangles are queried repeatedly.

Also called: 2d-rmq, 2d-range-min-query, 2d-range-query, sparse-table-2d, two-dimensional-sparse-table, static-2d-range-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sparse_table_on_segtree.hpp](maspypy__sparse_table_on_segtree.hpp) | maspypy/library | general |  | [ds/sparse_table/sparse_table_on_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/sparse_table/sparse_table_on_segtree.hpp) |
| [other/ShahjalalShohag__Sparse_Table_2D.cpp](other/ShahjalalShohag__Sparse_Table_2D.cpp) | ShahjalalShohag/code-library | specialized: 2D range maximum only, on int, with fixed N=505 grid and LG=10 |  | [Data Structures/Sparse Table 2D.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Sparse%20Table%202D.cpp) |
| [other/hockyy__Sparse2D.h](other/hockyy__Sparse2D.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: 2D range-minimum (min only) on a fixed-size grid (LOGN=13, 205x205) |  | [content/data-structures/Sparse2D.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/data-structures/Sparse2D.h) |
