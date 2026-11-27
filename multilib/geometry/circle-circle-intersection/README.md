# circle-circle-intersection

geometry · 4 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Computes the zero, one, or two points where two circles meet, typically by projecting onto the line of centers (the radical line) in O(1) time. Used in 2D computational geometry to intersect circles or test tangency/overlap.

Also called: circle intersection, intersection of two circles, cross_point_cc, two circles intersection, circles intersection points

| file | source | scope | notes | original |
|---|---|---|---|---|
| [CircleIntersection.h](CircleIntersection.h) | kth/kactl | specialized: two circles in 2D with double precision; returns false for disjoint or identical-centre equal-radius circles |  | [content/geometry/CircleIntersection.h](../../../content/geometry/CircleIntersection.h) |
| [NyaanNyaan__circle.hpp](NyaanNyaan__circle.hpp) | NyaanNyaan/library | general |  | [geometry/circle.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/circle.hpp) |
| [ei1333__cross_point_cc.hpp](ei1333__cross_point_cc.hpp) | ei1333/library | general |  | [geometry/cross_point_cc.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/cross_point_cc.hpp) |
| [maspypy__cross_point.hpp](maspypy__cross_point.hpp) | maspypy/library | multi | multi-purpose file, main folder: line-2d | [geo/cross_point.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/cross_point.hpp) |
| [other/bicsi__CircCircInter.h](other/bicsi__CircCircInter.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/geometry/CircCircInter.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/CircCircInter.h) |
| [other/bqi343__CircleIsect.h](other/bqi343__CircleIsect.h) | bqi343/cp-notebook | multi | also: circle-line-intersection, circle-circle-intersection-area | [Implementations/content/geometry (13)/Circles/CircleIsect.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Circles/CircleIsect.h) |
| [other/hockyy__CircleIntersection.h](other/hockyy__CircleIntersection.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/geometry/CircleIntersection.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/CircleIntersection.h) |
| [other/indy256__CircleOperations.java](other/indy256__CircleOperations.java) | indy256/codelibrary | multi | multi-purpose file, main folder: circle-geometry | [java/geometry/CircleOperations.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/CircleOperations.java) |
| [other/ngthanhtrung23__circle.h](other/ngthanhtrung23__circle.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: circle-geometry | [Geometry/circle.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/circle.h) |
