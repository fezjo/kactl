# convex-hull-trick-2d

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A two-dimensional convex hull trick: insert lines/points (a, b) and query the maximum or minimum of a*x + b*y (also returning the index of the best line) in O(log N) per operation, built from two dynamic 1D line containers over slope b/a with map-based index tracking. Use it for dynamic optimization where the objective is a linear form in two variables.

Also called: 2d CHT, convex hull trick 2d, two-dimensional convex hull trick, line container 2d, 2d line container, dual convex hull trick

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__cht.hpp](maspypy__cht.hpp) | maspypy/library | multi | also: 2d-convex-hull-trick | [convex/cht.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/cht.hpp) |
