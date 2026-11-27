# range-types

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An offline data structure for the 'range types' problem: positions (often a tree flattened by an Euler tour) each hold one of m types, and it supports assigning a type to an entire range and querying how many distinct types occur in a range. It maintains maximal same-type intervals alongside a segment tree of Fenwick trees over pre-collected values for offline 2D counting, handling each update/count in about O(log^2 n) plus work proportional to the type boundaries touched.

Also called: RangeTypes, range type assignment, range type coloring, offline range types, range coloring with bounded colors, distinct colors in range with updates

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__offline.cpp](beet-aizu__offline.cpp) | beet-aizu/library | multi | also: 2d-range-count | [segtree/types/offline.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/segtree/types/offline.cpp) |
