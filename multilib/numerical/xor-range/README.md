# xor-range

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates the O(log U) disjoint aligned intervals [L, R) of 64-bit values x satisfying lo <= (x xor a) < hi, by walking bits low-to-high and emitting a block whenever a bound crosses a power of two. Use it to iterate a XOR-translated range without scanning the whole domain; it runs in O(log U) time and space.

Also called: xor-range-enumeration, enumerate-xor-range, xor-range-decomposition, xor-interval-decomposition, xor-range-iteration, xor-range-to-intervals

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__xor_range.hpp](maspypy__xor_range.hpp) | maspypy/library | general |  | [enumerate/xor_range.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/xor_range.hpp) |
