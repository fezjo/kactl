# 2d-convex-hull-trick

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Two-dimensional convex hull trick: insert points (x, y) and query the maximum or minimum of a*x + b*y in O(log N) amortized time, implemented with two 1D long-double line containers over slope b. Use for dynamic optimization where the objective is a linear form in two variables.

Also called: 2d CHT, convex hull trick, CHT, 2d linear optimization, dual convex hull trick, 2d line container

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__line-container-2d.hpp](NyaanNyaan__line-container-2d.hpp) | NyaanNyaan/library | specialized: 2D ax+by queries using long double, built from two 1D line containers |  | [data-structure/line-container-2d.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/line-container-2d.hpp) |
| [maspypy__cht.hpp](maspypy__cht.hpp) | maspypy/library | multi | multi-purpose file, main folder: convex-hull-trick-2d | [convex/cht.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/cht.hpp) |
