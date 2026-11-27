# first-mod-range-of-linear

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the smallest x >= 0 such that (a*x+b) mod m lies in a target interval [L, R), returning -1 if no such x exists. Use it for interval-hitting or range-search queries on a modular arithmetic progression; it scans the O(log m) breakpoints of the floor-linear segments, so the query runs in O(log m).

Also called: modular linear inequality, first x with ax+b mod m in range, min of mod of linear, floor linear segments, linear modular range query, first hitting time modular progression

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__first_mod_range_of_linear.hpp](maspypy__first_mod_range_of_linear.hpp) | maspypy/library | specialized: integers only; one fixed modulus and one target residue range |  | [mod/first_mod_range_of_linear.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/first_mod_range_of_linear.hpp) |
