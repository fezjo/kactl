# max2-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid whose value stores the two largest values together with their distinct keys; merging two values takes O(1) time. Use it as the monoid of a segment tree to answer range queries for the top two distinct-key maximum values in O(log n).

Also called: top-two-monoid, top-2-monoid, second-maximum-monoid, two-largest-values-monoid, max-pair-monoid, max2

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__max2.hpp](maspypy__max2.hpp) | maspypy/library | specialized: top-two maximum values with distinct keys only |  | [alg/monoid/max2.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/max2.hpp) |
