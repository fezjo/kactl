# offline-fenwick-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A coordinate-compressed Fenwick tree (Binary Indexed Tree) built in two offline phases: a collection pass registers the coordinates that will be used, then initialization sorts and compresses them. Point updates and prefix/range-sum queries then run in O(log M), where M is the number of compressed coordinates.

Also called: binary-indexed-tree, bit, coordinate-compressed-fenwick, compressed-bit, offline-bit, offline-fenwick

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__BIToff.h](other/bqi343__BIToff.h) | bqi343/cp-notebook | specialized: offline two-phase use, coordinate-compressed, point add and prefix/range sum only |  | [Implementations/content/data-structures/1D Range Queries (9.2)/BIToff.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/BIToff.h) |
