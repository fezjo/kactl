# polygon-area

geometry · 4 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the signed area of a polygon by summing cross products of consecutive vertices (the shoelace formula) in O(n) time. One variant returns twice the signed area as an integer-friendly value, the other returns the actual area; clockwise enumeration yields a negative result.

Also called: shoelace-formula, signed-area, area2, polygon-area-2, cross-product-sum, gauss-area-formula

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__polygon.hpp](NyaanNyaan__polygon.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: point-in-polygon | [geometry/polygon.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/polygon.hpp) |
| [PolygonArea.h](PolygonArea.h) | kth/kactl | general |  | [content/geometry/PolygonArea.h](../../../content/geometry/PolygonArea.h) |
| [ei1333__area.hpp](ei1333__area.hpp) | ei1333/library | general |  | [geometry/area.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/area.hpp) |
| [maspypy__polygon.hpp](maspypy__polygon.hpp) | maspypy/library | multi | multi-purpose file, main folder: polygon | [geo/polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/polygon.hpp) |
| [other/bqi343__PolygonUnion.kt](other/bqi343__PolygonUnion.kt) | bqi343/cp-notebook | multi | multi-purpose file, main folder: polygon-union | [Implementations/content/geometry (13)/Polygons/PolygonUnion.kt](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/PolygonUnion.kt) |
| [other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp](other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: geometry-primitives | [cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp) |
| [other/ngthanhtrung23__polygon.h](other/ngthanhtrung23__polygon.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: convex-hull | [Geometry/polygon.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/polygon.h) |
