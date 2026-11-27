# assignment-monoid

data-structures · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

An assignment (set-to-a) monoid and matching monoid actions used to combine range-assignment lazy updates with max/min aggregation in segment trees. The identity acts as a no-op and leaves values unchanged; each op/mapping runs in O(1).

Also called: assignment action, set monoid, assign monoid, range assignment lazy, monoid action, lazy assignment segtree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__assign.hpp](maspypy__assign.hpp) | maspypy/library | specialized: assignment monoid with none_val = numeric max; only int and ll value types allowed |  | [alg/monoid/assign.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/assign.hpp) |
| [maspypy__max_assign.hpp](maspypy__max_assign.hpp) | maspypy/library | specialized: max-aggregated values; element type restricted to int or ll |  | [alg/acted_monoid/max_assign.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/acted_monoid/max_assign.hpp) |
| [maspypy__min_assign.hpp](maspypy__min_assign.hpp) | maspypy/library | specialized: min-aggregated values; element type restricted to int or ll |  | [alg/acted_monoid/min_assign.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/acted_monoid/min_assign.hpp) |
