# sum-min-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid over pairs of (sum, minimum) that combines two elements in O(1) by adding the sums and taking the smaller minimum. Use it as the combine operation and identity for range-query structures such as segment trees and sparse tables; its identity is (0, +infinity).

Also called: sum-min, min-sum-monoid, sum-and-min-monoid, range-sum-min, segment-tree-monoid, pair-monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__summin.hpp](maspypy__summin.hpp) | maspypy/library | specialized: pair of sum and minimum only |  | [alg/monoid/summin.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/summin.hpp) |
