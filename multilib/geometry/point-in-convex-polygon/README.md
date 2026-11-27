# point-in-convex-polygon

geometry · 4 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Decides whether a point lies inside, on the boundary of, or outside a convex polygon given in CCW order, typically by binary-searching a triangle fan from a reference vertex to answer point-side queries in O(log n). An optional strict mode excludes the boundary; some versions also expose support, tangent and line-crossing queries on the same polygon.

Also called: convex polygon point containment, convex polygon membership, inside convex polygon, point side query, convex hull point test, point in convex hull

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__polygon.hpp](NyaanNyaan__polygon.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: point-in-polygon | [geometry/polygon.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/polygon.hpp) |
| [PointInsideHull.h](PointInsideHull.h) | kth/kactl | specialized: convex polygon in CCW order with no collinear points, 2D |  | [content/geometry/PointInsideHull.h](../../../content/geometry/PointInsideHull.h) |
| [ei1333__convex_polygon_contains.hpp](ei1333__convex_polygon_contains.hpp) | ei1333/library | specialized: convex polygons only |  | [geometry/convex_polygon_contains.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/convex_polygon_contains.hpp) |
| [maspypy__convex_polygon.hpp](maspypy__convex_polygon.hpp) | maspypy/library | general |  | [geo/convex_polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/convex_polygon.hpp) |
| [other/hockyy__PointInsideHull.h](other/hockyy__PointInsideHull.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/geometry/PointInsideHull.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/PointInsideHull.h) |
| [other/ngthanhtrung23__polygon.h](other/ngthanhtrung23__polygon.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: convex-hull | [Geometry/polygon.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/polygon.h) |
| [other/sharaelong__PointInsideHull.h](other/sharaelong__PointInsideHull.h) | sharaelong/kactl (modified kactl file) | specialized: convex hull in CCW order with no collinear points |  | [content/geometry/PointInsideHull.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/PointInsideHull.h) |
