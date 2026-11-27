# point-in-polygon

geometry · 4 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Tests whether a query point lies inside, outside, or on the boundary of a simple polygon in O(n) time using the ray-casting / even-odd crossing-number rule. Variants differ only in return encoding and strictness toward boundary points.

Also called: pip, ray casting, crossing number, even-odd rule, inside polygon test, point location

| file | source | scope | notes | original |
|---|---|---|---|---|
| [InsidePolygon.h](InsidePolygon.h) | kth/kactl | general |  | [content/geometry/InsidePolygon.h](../../../content/geometry/InsidePolygon.h) |
| [NyaanNyaan__polygon.hpp](NyaanNyaan__polygon.hpp) | NyaanNyaan/library | multi | also: convex-hull, polygon-area, point-in-convex-polygon, rotating-calipers | [geometry/polygon.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/polygon.hpp) |
| [ei1333__contains.hpp](ei1333__contains.hpp) | ei1333/library | general |  | [geometry/contains.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/contains.hpp) |
| [maspypy__polygon.hpp](maspypy__polygon.hpp) | maspypy/library | multi | multi-purpose file, main folder: polygon | [geo/polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/polygon.hpp) |
| [other/bicsi__InsidePoly.h](other/bicsi__InsidePoly.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/geometry/InsidePoly.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/InsidePoly.h) |
| [other/bqi343__InPolygon.h](other/bqi343__InPolygon.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Polygons/InPolygon.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/InPolygon.h) |
| [other/indy256__PointInPolygon.java](other/indy256__PointInPolygon.java) | indy256/codelibrary | specialized: integer coordinates only; returns 1 interior / 0 boundary / -1 exterior |  | [java/geometry/PointInPolygon.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/PointInPolygon.java) |
| [other/indy256__point_in_polygon.cpp](other/indy256__point_in_polygon.cpp) | indy256/codelibrary | specialized: integer coordinates in separate x/y arrays; returns -1/0/1 |  | [cpp/geometry/point_in_polygon.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/point_in_polygon.cpp) |
| [other/ngthanhtrung23__polygon.h](other/ngthanhtrung23__polygon.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: convex-hull | [Geometry/polygon.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/polygon.h) |
| [other/sharaelong__InsidePolygon.h](other/sharaelong__InsidePolygon.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/geometry/InsidePolygon.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/InsidePolygon.h) |
