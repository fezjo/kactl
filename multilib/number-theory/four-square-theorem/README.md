# four-square-theorem

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Implements Lagrange's four-square theorem: given a nonnegative integer N it finds integers (a,b,c,d) with a²+b²+c²+d²=N (zeros allowed) by stripping factors of 4 and reducing to a three-square representation of N or N−1. Use it to build an explicit four-square decomposition; the running time is expected polylogarithmic, dominated by the three-square solver (roughly O(log² N)).

Also called: four-square theorem, Lagrange's four-square theorem, sum of four squares, four_square, Lagrange theorem, 4-square

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__four_square.hpp](maspypy__four_square.hpp) | maspypy/library | general |  | [nt/four_square.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/four_square.hpp) |
