# min-count-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid holding a minimum value together with the number of times that minimum occurs; combining takes the smaller minimum and sums the counts on ties. Plug it into a segment tree (or sparse table) to answer range-minimum plus count-of-minimum queries in O(log n) per operation.

Also called: range-min-count, min-plus-count monoid, MinCountMonoid, minimum-and-frequency monoid, min-argmin monoid, segment tree min count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minmincnt.hpp](maspypy__minmincnt.hpp) | maspypy/library | specialized: minimum and its occurrence count only |  | [alg/monoid/minmincnt.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/minmincnt.hpp) |
