# multidimensional-fenwick-tree

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A Fenwick tree (binary indexed tree) generalized to D dimensions via variadic-template dimension sizes: nested arrays give point updates and range/box sum queries in O((log N)^D) per operation. Use it for dynamic range-sum queries on a fixed-size multidimensional grid; one variant also retrieves the k-th element along the leading dimension.

Also called: nd-fenwick-tree, multi-dimensional-fenwick-tree, n-dimensional-bit, BITnd, multidimensional-binary-indexed-tree, nd-bit

| file | source | scope | notes | original |
|---|---|---|---|---|
| [BIT.h](BIT.h) | kth/kactl | general |  | [content/data-structures/BIT.h](../../../content/data-structures/BIT.h) |
| [other/bqi343__BitNd.h](other/bqi343__BitNd.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/1D Range Queries (9.2)/BitNd.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/BitNd.h) |
