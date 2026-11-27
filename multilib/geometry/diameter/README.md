# diameter

geometry · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the diameter (farthest pair of points) of a 2D point set or convex polygon using rotating calipers over antipodal pairs. Typically O(n log n) when the convex hull must be built, or O(n) when the hull is already given.

Also called: farthest-pair, rotating-calipers, convex-hull-diameter, maximum-distance, diameter-of-point-set, antipodal-pairs

| file | source | scope | notes | original |
|---|---|---|---|---|
| [HullDiameter.h](HullDiameter.h) | kth/kactl | general |  | [content/geometry/HullDiameter.h](../../../content/geometry/HullDiameter.h) |
| [ei1333__convex_polygon_diameter.hpp](ei1333__convex_polygon_diameter.hpp) | ei1333/library | specialized: convex polygons only; returns vertex index pair |  | [geometry/convex_polygon_diameter.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/convex_polygon_diameter.hpp) |
| [maspypy__furthest_pair.hpp](maspypy__furthest_pair.hpp) | maspypy/library | general |  | [geo/furthest_pair.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/furthest_pair.hpp) |
| [other/bqi343__HullDiameter.h](other/bqi343__HullDiameter.h) | bqi343/cp-notebook | specialized: computes only the squared diameter (maximum pairwise squared distance) of 2D points, taking the convex hull as input |  | [Implementations/content/geometry (13)/Polygons/HullDiameter.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/HullDiameter.h) |
| [other/brunomaletta__maxDist.cpp](other/brunomaletta__maxDist.cpp) | brunomaletta/Biblioteca | multi | also: maximum-manhattan-distance | [Codigo/Problemas/maxDist.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/maxDist.cpp) |
| [other/indy256__diameter.cpp](other/indy256__diameter.cpp) | indy256/codelibrary | specialized: diameter (farthest pair) only, double coordinates |  | [cpp/geometry/diameter.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/diameter.cpp) |
