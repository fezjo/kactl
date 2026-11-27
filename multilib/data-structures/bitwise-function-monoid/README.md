# bitwise-function-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid whose elements are bitwise functions on a machine word: for each bit, the output is chosen as constant 0, constant 1, identity, or negation, encoded as a pair of bitmasks, and the operation composes these functions. Use it as the monoid type for a (lazy) segment tree that applies such functions over ranges; each composition is O(1) word-sized bit operations.

Also called: function monoid, bit function monoid, bitwise function composition monoid, boolean function monoid, lazy segment tree bit functions, range apply bit function

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__bitwise_function.hpp](maspypy__bitwise_function.hpp) | maspypy/library | specialized: functions on u32/u64 machine words only; non-commutative monoid |  | [alg/monoid/bitwise_function.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/bitwise_function.hpp) |
