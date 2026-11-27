# redundant-binary-number

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A signed-digit big-integer representation that stores digits in {-1,0,1}, so adding or subtracting 2^k times a small integer only flips nearby digits instead of propagating long carry chains. Use it for online/relaxed integer arithmetic (e.g. relaxed convolution): each update touches O(log|x|) digits (O(1) amortized for a single ±2^k), and sign/effective-bit queries are O(log n) with a map or O(1) with a bitset.

Also called: signed-digit-representation, signed-binary-number, redundant-binary-representation, signed-binary-representation, canonical-signed-digit

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__redundant_binary_number.hpp](maspypy__redundant_binary_number.hpp) | maspypy/library | general |  | [bigint/redundant_binary_number.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/bigint/redundant_binary_number.hpp) |
