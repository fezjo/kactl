# xor-submask-lower-bound

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the smallest value of (b XOR t), with t a submask of S, that is at least a (or reports none) using a constant number of bit operations on a fixed-width unsigned integer. Use it for lower-bound queries over the set of XOR results obtainable from submasks of a mask.

Also called: xor-submask-minimum, minimum-xor-submask, xor-lower-bound, submask-xor-query, next-xor-submask, min-xor-at-least

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__xor_submask_lower_bound.hpp](maspypy__xor_submask_lower_bound.hpp) | maspypy/library | specialized: finds (b XOR submask of S) >= a on fixed-width unsigned bitmasks only |  | [setfunc/xor_submask_lower_bound.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/xor_submask_lower_bound.hpp) |
