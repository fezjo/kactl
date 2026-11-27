# convex-hull

geometry · 5 at the top level (kactl / tier 1) · 14 in `other/` (tier 2)

Computes the convex hull of a set of 2D points in O(N log N) time using Graham scan, sorting by polar angle around the lexicographically smallest point and by distance on ties. Use it to find the smallest convex polygon enclosing all given points, with hull indices returned in CCW order.

Also called: graham-scan, monotone-chain, andrews-algorithm, convex-envelope, smallest-enclosing-convex-polygon, andrews-monotone-chain, convex-hull-2d, hull

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ConvexHull.h](ConvexHull.h) | kth/kactl | general |  | [content/geometry/ConvexHull.h](../../../content/geometry/ConvexHull.h) |
| [NyaanNyaan__integer-geometry.hpp](NyaanNyaan__integer-geometry.hpp) | NyaanNyaan/library | multi | also: lower-convex-hull, upper-convex-hull, argument-sort, ccw-orientation-test | [geometry/integer-geometry.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/integer-geometry.hpp) |
| [NyaanNyaan__polygon.hpp](NyaanNyaan__polygon.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: point-in-polygon | [geometry/polygon.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/polygon.hpp) |
| [ei1333__convex_hull.hpp](ei1333__convex_hull.hpp) | ei1333/library | general |  | [geometry/convex_hull.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/convex_hull.hpp) |
| [maspypy__convex_hull.hpp](maspypy__convex_hull.hpp) | maspypy/library | general |  | [geo/convex_hull.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/convex_hull.hpp) |
| [other/bicsi__ConvexHull.h](other/bicsi__ConvexHull.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/geometry/ConvexHull.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/ConvexHull.h) |
| [other/bqi343__ConvexHullGraham.h](other/bqi343__ConvexHullGraham.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Polygons/ConvexHullGraham.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/ConvexHullGraham.h) |
| [other/bqi343__ConvexHull__13.2_.h](other/bqi343__ConvexHull__13.2_.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Polygons/ConvexHull (13.2).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/ConvexHull%20(13.2).h) |
| [other/hockyy__ConvexHull.h](other/hockyy__ConvexHull.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/geometry/ConvexHull.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/ConvexHull.h) |
| [other/indy256__ConvexHull.java](other/indy256__ConvexHull.java) | indy256/codelibrary | general |  | [java/geometry/ConvexHull.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/ConvexHull.java) |
| [other/indy256__ConvexHull.kt](other/indy256__ConvexHull.kt) | indy256/codelibrary | specialized: 2D points with Int coordinates only |  | [kotlin/ConvexHull.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/ConvexHull.kt) |
| [other/indy256__convex_hull.cpp](other/indy256__convex_hull.cpp) | indy256/codelibrary | general |  | [cpp/geometry/convex_hull.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/convex_hull.cpp) |
| [other/indy256__convex_hull.py](other/indy256__convex_hull.py) | indy256/codelibrary | general |  | [python/convex_hull.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/convex_hull.py) |
| [other/kmyk__a.inc.cpp](other/kmyk__a.inc.cpp) | kmyk/competitive-programming-library | multi | also: segment-intersection, line-intersection, ray-intersection, ccw-orientation-test, point-on-segment | [old/a.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/a.inc.cpp) |
| [other/kmyk__convex-hull.inc.cpp](other/kmyk__convex-hull.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/convex-hull.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/convex-hull.inc.cpp) |
| [other/ngthanhtrung23__polygon.h](other/ngthanhtrung23__polygon.h) | ngthanhtrung23/ACM_Notebook_new | multi | also: point-in-polygon, point-in-convex-polygon, polygon-area, centroid, perimeter | [Geometry/polygon.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/polygon.h) |
| [other/ngthanhtrung23__voronoi.cpp](other/ngthanhtrung23__voronoi.cpp) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: voronoi-diagram | [Geometry/voronoi.cpp](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/voronoi.cpp) |
| [other/sharaelong__ConvexHull.h](other/sharaelong__ConvexHull.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/geometry/ConvexHull.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/ConvexHull.h) |
| [other/spaghetti-source__convex_hull.cc](other/spaghetti-source__convex_hull.cc) | spaghetti-source/algorithm | general |  | [geometry/convex_hull.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/convex_hull.cc) |
