# lcm-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid whose operation is the least common multiple, with identity 1, used as a policy/monoid type for segment trees and other monoid-based structures. Values saturate at infty<T> on overflow and 0 maps to 0; each combine is essentially a multiplication/division, O(1) for fixed-width integers.

Also called: lcm, least-common-multiple, commutative-monoid, lcm-segment-tree, monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__lcm.hpp](maspypy__lcm.hpp) | maspypy/library | specialized: lcm only (identity 1, saturates at infty<T>) |  | [alg/monoid/lcm.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/lcm.hpp) |
