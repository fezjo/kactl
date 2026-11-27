# w-ary-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A fixed-width (w-ary, e.g. 64-way) branching tree over integer keys that stores child occupancy in per-node bitmaps and uses ctz/clz for navigation. It supports ordered-set operations — insert, erase, membership, min/max, and successor/predecessor — in O(log n) time; use it as a fast ordered set over a bounded integer key range.

Also called: 64-ary tree, wide-ary tree, bitmap tree, van Emde Boas tree, ordered set, B-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__w-ary-tree.hpp](NyaanNyaan__w-ary-tree.hpp) | NyaanNyaan/library | specialized: 64-way branching, integer keys only, min/max/successor/predecessor operations |  | [data-structure/w-ary-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/w-ary-tree.hpp) |
