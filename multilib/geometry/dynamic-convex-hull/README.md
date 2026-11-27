# dynamic-convex-hull

geometry · 5 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Maintains the convex hull of a set of 2D points under online updates, supporting point insertion (sometimes deletion) plus containment, side, or extreme-point queries. Ordered-set implementations give amortized O(log n) per insertion; segment-tree implementations support deletions in O(log^2 n) per update.

Also called: online convex hull, incremental convex hull, dynamic hull, maintain convex hull, fully dynamic convex hull, point insertion convex hull

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ConvexHullOnline.h](ConvexHullOnline.h) | kth/kactl | general |  | [content/geometry/functional/ConvexHullOnline.h](../../../content/geometry/functional/ConvexHullOnline.h) |
| [ConvexHullOnline2.h](ConvexHullOnline2.h) | kth/kactl | general |  | [content/geometry/functional/ConvexHullOnline2.h](../../../content/geometry/functional/ConvexHullOnline2.h) |
| [maspypy__dynamic_upper_hull.hpp](maspypy__dynamic_upper_hull.hpp) | maspypy/library | specialized: upper hull only, integer coordinates up to 1e9 |  | [geo/dynamic_upper_hull.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/dynamic_upper_hull.hpp) |
| [maspypy__incremental_convex_hull.hpp](maspypy__incremental_convex_hull.hpp) | maspypy/library | general |  | [geo/incremental_convex_hull.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/incremental_convex_hull.hpp) |
| [maspypy__lower_convex_hull_segtree.hpp](maspypy__lower_convex_hull_segtree.hpp) | maspypy/library | specialized: lower hull only |  | [geo/lower_convex_hull_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/lower_convex_hull_segtree.hpp) |
| [other/ShahjalalShohag__Convex_Hull_Dynamic.cpp](other/ShahjalalShohag__Convex_Hull_Dynamic.cpp) | ShahjalalShohag/code-library | specialized: incremental insertions only, no collinear points, 2D integer coordinates |  | [Geometry/Convex Hull Dynamic.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/Convex%20Hull%20Dynamic.cpp) |
| [other/brunomaletta__dynamicHull.cpp](other/brunomaletta__dynamicHull.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/dynamicHull.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/dynamicHull.cpp) |
