# enumerate-quotients

number-theory · 5 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates the O(sqrt n) maximal intervals on which floor(n / i) (or ceil(n / i)) is constant, yielding each distinct quotient q with its range of i in O(sqrt n) time. Used to speed up summations and counting over floor-division blocks, e.g. floor-sum computation and Mobius/divisor prefix recursions.

Also called: floor-division, division-blocks, floor-division-blocks, quotient-blocks, enum-quotient, quotient-grouping

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__enumerate-quotient.hpp](NyaanNyaan__enumerate-quotient.hpp) | NyaanNyaan/library | general |  | [math/enumerate-quotient.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/enumerate-quotient.hpp) |
| [beet-aizu__quotients.cpp](beet-aizu__quotients.cpp) | beet-aizu/library | specialized: floor-division quotient grouping of [1,n] for integer type T |  | [math/quotients.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/quotients.cpp) |
| [ei1333__enumerate-quotients.hpp](ei1333__enumerate-quotients.hpp) | ei1333/library | general |  | [math/number-theory/enumerate-quotients.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/enumerate-quotients.hpp) |
| [maspypy__ceil_range.hpp](maspypy__ceil_range.hpp) | maspypy/library | specialized: ceil(N / x) quotient blocks only; requires N <= 2^50 |  | [enumerate/ceil_range.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/ceil_range.hpp) |
| [maspypy__floor_range.hpp](maspypy__floor_range.hpp) | maspypy/library | general |  | [enumerate/floor_range.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/floor_range.hpp) |
