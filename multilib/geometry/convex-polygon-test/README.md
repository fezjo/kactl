# convex-polygon-test

geometry · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Determines whether a polygon is convex by checking that every consecutive triple of vertices makes a consistent (non-clockwise) turn using a cross-product/orientation predicate. Runs in O(n) time over the vertex list.

Also called: convexity-test, is-convex, is-convex-polygon, polygon-convexity, check-convex-polygon

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__is_convex_polygon.hpp](ei1333__is_convex_polygon.hpp) | ei1333/library | specialized: boolean convexity test for a polygon only |  | [geometry/is_convex_polygon.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/is_convex_polygon.hpp) |
| [maspypy__polygon.hpp](maspypy__polygon.hpp) | maspypy/library | multi | multi-purpose file, main folder: polygon | [geo/polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/polygon.hpp) |
| [other/ngthanhtrung23__polygon.h](other/ngthanhtrung23__polygon.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: convex-hull | [Geometry/polygon.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/polygon.h) |
