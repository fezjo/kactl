# lower-integer-hull

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the lower convex hull of a set of integer points using only integer slopes, returning the at most 2n-1 breakpoints of the resulting piecewise-linear lower envelope (built as an integer line-minimum envelope). Use it when you need a convex lower bound with integral slopes, e.g. minimizing a convex function over the integers; it runs in O(n log n) time after sorting lines by slope.

Also called: integer convex hull, lower hull with integer slopes, integer-slope convex hull, integer lower envelope, line minimum envelope, convex hull with integer slopes

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__lower_integer_hull.hpp](maspypy__lower_integer_hull.hpp) | maspypy/library | specialized: lower hull only; integer coordinates and integer slopes |  | [convex/lower_integer_hull.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/lower_integer_hull.hpp) |
