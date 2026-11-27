# multiplicative-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid whose operation is multiplication, with identity 1 and an inverse operation 1/x for invertible elements. Used as a policy/type passed to generic range-query structures such as segment trees; each operation is O(1).

Also called: multiplication monoid, product monoid, mul monoid, multiplicative group, times monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__mul.hpp](maspypy__mul.hpp) | maspypy/library | specialized: multiplication only (requires inverses for `inverse`) |  | [alg/monoid/mul.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/mul.hpp) |
