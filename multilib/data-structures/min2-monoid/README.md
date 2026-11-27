# min2-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid that holds the two smallest values together with their distinct keys, merging two states in O(1) by inserting each incoming (key, value) pair and swapping when the ordering breaks. Use it with segment trees or similar fold-based structures to answer queries for the smallest and second-smallest values in a range.

Also called: min-two-monoid, two-min-monoid, top-two-min-monoid, second-minimum-monoid, two-smallest-monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__min2.hpp](maspypy__min2.hpp) | maspypy/library | specialized: top-two minimum values with distinct keys only |  | [alg/monoid/min2.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/min2.hpp) |
