# additive-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid/group helper for addition that defines op (x+y), identity 0, inverse (-x), and power (repeated addition n*x). Use it as a building block for generic algorithms such as segment trees; every operation is O(1).

Also called: monoid, addition-monoid, sum-monoid, commutative-monoid, abelian-group

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__add.hpp](maspypy__add.hpp) | maspypy/library | specialized: addition only (commutative group with inverse) |  | [alg/monoid/add.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add.hpp) |
