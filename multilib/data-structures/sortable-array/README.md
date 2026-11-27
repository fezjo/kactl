# sortable-array

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A dynamic array of integer-keyed elements that supports point assignment and sorting any contiguous range into ascending or descending key order (duplicates allowed); the segment-tree variant also stores a monoid value per element and answers range-product queries. It keeps each maximal sorted run in a dynamic segment tree keyed by the integer key and merges/splits runs on sort/set, giving O(log KEY_MAX) per merged element and about O(log^2 n) per operation.

Also called: range sort, sortable segment tree, sortable segtree, sort subarray, sortable array segtree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sortable_array.hpp](maspypy__sortable_array.hpp) | maspypy/library | specialized: integer keys in [0, KEY_MAX) with fixed length; only point set and range ascending/descending sort |  | [ds/sortable_array.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/sortable_array.hpp) |
| [maspypy__sortable_segtree.hpp](maspypy__sortable_segtree.hpp) | maspypy/library | specialized: integer keys below KEY_MAX only; ordering by key with general monoid values |  | [ds/segtree/sortable_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/sortable_segtree.hpp) |
