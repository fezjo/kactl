# min-of-linear-mod

number-theory · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the breakpoints of the prefix minimum of (a*x+b) mod m in O(log m) with a Stern-Brocot/Euclid-style walk, then uses them to answer queries about modular linear functions: find x in [L,R) minimizing (a*x+b) mod m (value and argmin), or find the smallest x>=0 whose value lies in a target residue range [L,R). Use for minimization and range-search questions on a*x+b modulo m.

Also called: min of linear function mod, minimum of ax+b mod m, first x with ax+b mod m in range, modular linear inequality, min mod linear, floor linear segments

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__min_of_linear.hpp](maspypy__min_of_linear.hpp) | maspypy/library | specialized: minimum of a*x+b modulo mod over a half-open integer range |  | [mod/min_of_linear.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/min_of_linear.hpp) |
| [maspypy__min_of_linear_segments.hpp](maspypy__min_of_linear_segments.hpp) | maspypy/library | specialized: single linear function (a*x+b) mod mod over nonnegative integers |  | [mod/min_of_linear_segments.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/min_of_linear_segments.hpp) |
