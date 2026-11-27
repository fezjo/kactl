# default-product

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A functor that, for any index range, returns the identity element of a monoid (Monoid::id()). It is used as a default unit/value function when constructing segment trees in which every position starts as the monoid identity; each call is O(1).

Also called: identity functor, monoid identity, unit function, default unit, identity product, neutral element

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__default_prod.hpp](maspypy__default_prod.hpp) | maspypy/library | specialized: always returns the monoid identity, ignoring indices |  | [alg/default_prod.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/default_prod.hpp) |
