# prefix-sum

data-structures · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A prefix-sum array stores cumulative totals so that half-open range-sum queries are answered in O(1) after O(n) preprocessing. Use it when many range-sum queries are needed over a static or rarely-updated 1D sequence.

Also called: prefix-sums, cumulative-sum, cumsum, range-sum, partial-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__cumulativesum.cpp](beet-aizu__cumulativesum.cpp) | beet-aizu/library | general |  | [datastructure/cumulativesum.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/cumulativesum.cpp) |
| [ei1333__cumulative-sum.hpp](ei1333__cumulative-sum.hpp) | ei1333/library | general |  | [dp/cumulative-sum.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/cumulative-sum.hpp) |
| [other/ShahjalalShohag__Prefix_Sum.cpp](other/ShahjalalShohag__Prefix_Sum.cpp) | ShahjalalShohag/code-library | specialized: static range sum only (no updates), fixed array size, standalone program |  | [Basics/Prefix Sum.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Basics/Prefix%20Sum.cpp) |
