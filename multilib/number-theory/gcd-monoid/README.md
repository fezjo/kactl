# gcd-monoid

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid whose operation is gcd with identity element 0, used as the fold operation in generic data structures such as segment trees. Folding a sequence yields its gcd; combined with a segment tree it supports range-gcd queries in O(log n).

Also called: gcd, gcd monoid, gcd segment tree, gcd fold, gcd operation, numeric monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__gcd.hpp](maspypy__gcd.hpp) | maspypy/library | specialized: gcd only (identity 0) |  | [alg/monoid/gcd.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/gcd.hpp) |
