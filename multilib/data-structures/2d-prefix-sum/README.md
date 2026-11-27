# 2d-prefix-sum

data-structures · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A 2D prefix-sum table (imos method) that answers axis-aligned rectangle-sum queries in O(1) after O(H*W) preprocessing. Use it for a static grid with many rectangle-sum queries; all point/range additions are accumulated before the table is finalized (some variants allow a monoid or a wrapped/torus query).

Also called: imos-method, 2d-imos, prefix-sum-2d, 2d-cumulative-sum, rectangle-sum, summed-area-table

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__2d-cumulative-sum.hpp](NyaanNyaan__2d-cumulative-sum.hpp) | NyaanNyaan/library | general |  | [data-structure-2d/2d-cumulative-sum.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure-2d/2d-cumulative-sum.hpp) |
| [ei1333__cumulative-sum-2d.hpp](ei1333__cumulative-sum-2d.hpp) | ei1333/library | general |  | [dp/cumulative-sum-2d.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/cumulative-sum-2d.hpp) |
| [maspypy__cumsum_2d.hpp](maspypy__cumsum_2d.hpp) | maspypy/library | general |  | [ds/cumsum_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/cumsum_2d.hpp) |
| [other/ShahjalalShohag__Prefix_Sum_2D.cpp](other/ShahjalalShohag__Prefix_Sum_2D.cpp) | ShahjalalShohag/code-library | specialized: integers only; fixed 1005x1005 static arrays; standalone main() with inclusive rectangle queries |  | [Basics/Prefix Sum 2D.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Basics/Prefix%20Sum%202D.cpp) |
| [other/bqi343__PrefixSums__9.1_.h](other/bqi343__PrefixSums__9.1_.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/Static Range Queries (9.1)/PrefixSums (9.1).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/Static%20Range%20Queries%20(9.1)/PrefixSums%20(9.1).h) |
| [other/kmyk__cumulative-sum.inc.cpp](other/kmyk__cumulative-sum.inc.cpp) | kmyk/competitive-programming-library | multi | also: prefix-sum | [old/cumulative-sum.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/cumulative-sum.inc.cpp) |
