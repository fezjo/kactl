# max-monoid

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid whose operation is max and whose identity is -infinity (values must exceed -infinity). Use it as a policy/type parameter to build range-maximum data structures such as segment trees; each operation is O(1).

Also called: max monoid, maximum monoid, max_monoid, max-semigroup, range max monoid, maximum monoid struct

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__max.hpp](maspypy__max.hpp) | maspypy/library | specialized: maximum only (identity is -infty<E>) |  | [alg/monoid/max.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/max.hpp) |
