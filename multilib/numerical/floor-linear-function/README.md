# floor-linear-function

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A non-commutative monoid of floor-linear functions x -> (x+a)/b+c, used as a composition/lazy-action monoid for range transformations (e.g. Codeforces 878E). Composition, identity and evaluation are O(1), using 128-bit intermediates and clamping at infinity to avoid overflow.

Also called: floor-linear-monoid, add-divide-monoid, add-divide-function, floor-affine-function, composition-monoid, monoid-add-divide

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__add_divide.hpp](maspypy__add_divide.hpp) | maspypy/library | specialized: composition of floor-linear functions x -> (x+a)/b+c over long long only |  | [alg/monoid/add_divide.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add_divide.hpp) |
