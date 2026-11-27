# min-idx-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid over (value, index) pairs that keeps the smaller value together with one index, with a configurable tie-breaking rule for equal values. Used with segment trees to answer range-minimum queries that return both the value and its index, combining in O(1).

Also called: min-index-monoid, argmin-monoid, argmin monoid, min-monoid, minimum monoid, range minimum monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minidx.hpp](maspypy__minidx.hpp) | maspypy/library | specialized: minimum value together with one index, with configurable tie-breaking |  | [alg/monoid/minidx.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/minidx.hpp) |
