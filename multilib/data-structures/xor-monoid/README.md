# xor-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid definition for bitwise XOR over a generic value type, with identity 0 and each element its own inverse; used as a combine-policy for associative structures such as segment trees. XOR is commutative and each operation is O(1).

Also called: xor, bitwise-xor, xor-operation, xor-aggregation, commutative-xor-monoid, xor-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__xor.hpp](maspypy__xor.hpp) | maspypy/library | specialized: implements only the XOR operation on a generic value type X; commutative and self-inverse |  | [alg/monoid/xor.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/xor.hpp) |
