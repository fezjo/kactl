# slope-trick

data-structures · 9 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A technique/data structure for maintaining a convex piecewise-linear function built from hinge (ReLU) and absolute-value terms under adding terms, shifting, truncating and merging. Supports minimum/argmin and point-evaluation queries, typically in O(log n) per operation.

Also called: slope trick, convex piecewise linear function, priority queue trick, reluctant priority queue, hinge function

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__slope-trick-weighted.hpp](NyaanNyaan__slope-trick-weighted.hpp) | NyaanNyaan/library | general |  | [data-structure/slope-trick-weighted.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/slope-trick-weighted.hpp) |
| [NyaanNyaan__slope-trick.hpp](NyaanNyaan__slope-trick.hpp) | NyaanNyaan/library | general |  | [data-structure/slope-trick.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/slope-trick.hpp) |
| [SlopeTrick.h](SlopeTrick.h) | kth/kactl | specialized: long long values only, unit slopes only |  | [content/data-structures/SlopeTrick.h](../../../content/data-structures/SlopeTrick.h) |
| [beet-aizu__slope.cpp](beet-aizu__slope.cpp) | beet-aizu/library | general |  | [datastructure/slope.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/slope.cpp) |
| [ei1333__generalized-slope-trick.hpp](ei1333__generalized-slope-trick.hpp) | ei1333/library | specialized: convex piecewise-linear functions over an ordered type T via slope-trick operations (add absolute value, shift, minimum) |  | [structure/others/generalized-slope-trick.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/generalized-slope-trick.hpp) |
| [ei1333__slope-trick.hpp](ei1333__slope-trick.hpp) | ei1333/library | general |  | [structure/others/slope-trick.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/slope-trick.hpp) |
| [maspypy__slope_trick_0.hpp](maspypy__slope_trick_0.hpp) | maspypy/library | general |  | [convex/slope_trick/slope_trick_0.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/slope_trick/slope_trick_0.hpp) |
| [maspypy__slope_trick_1.hpp](maspypy__slope_trick_1.hpp) | maspypy/library | general |  | [convex/slope_trick/slope_trick_1.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/slope_trick/slope_trick_1.hpp) |
| [maspypy__slope_trick_super.hpp](maspypy__slope_trick_super.hpp) | maspypy/library | specialized: convex piecewise-linear functions over one numeric type T with a closed domain; operations eval, restrict-domain, add, convolution |  | [convex/slope_trick/slope_trick_super.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/slope_trick/slope_trick_super.hpp) |
| [other/brunomaletta__slopeTrick.cpp](other/brunomaletta__slopeTrick.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/slopeTrick.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/slopeTrick.cpp) |
