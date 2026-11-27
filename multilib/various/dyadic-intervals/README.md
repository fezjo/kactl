# dyadic-intervals

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Decomposes a half-open integer interval [L, R) into O(log R) aligned dyadic (power-of-two) subintervals, invoking a callback f(l, r) on each piece from both ends in unspecified order. Use it as a building block whenever a range operation can be applied per power-of-two block (e.g. segment-tree or sparse-table style range updates).

Also called: dyadic-decomposition, dyadic-interval-decomposition, power-of-two-decomposition, binary-decomposition, aligned-interval-decomposition, range-decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dyadic_intervals.hpp](maspypy__dyadic_intervals.hpp) | maspypy/library | specialized: fixed helper: decomposes [L,R) into aligned power-of-two blocks over 64 bit levels; callback order unspecified |  | [other/dyadic_intervals.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/dyadic_intervals.hpp) |
