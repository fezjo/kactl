# circle-segment-intersection

geometry · 3 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds the 0, 1, or 2 points where a circle meets a line segment, or just counts them. Use it for geometric queries involving circles and segments; it runs in constant O(1) time by projecting the center onto the supporting line and solving a quadratic.

Also called: circle-line-intersection, segment-circle-intersection, intersect-circle-segment, circle-segment-cross-points, cross-point-circle-line

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__cross_point_cs.hpp](ei1333__cross_point_cs.hpp) | ei1333/library | general |  | [geometry/cross_point_cs.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/cross_point_cs.hpp) |
| [ei1333__is_intersect_cs.hpp](ei1333__is_intersect_cs.hpp) | ei1333/library | general |  | [geometry/is_intersect_cs.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/is_intersect_cs.hpp) |
| [maspypy__cross_point.hpp](maspypy__cross_point.hpp) | maspypy/library | multi | multi-purpose file, main folder: line-2d | [geo/cross_point.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/cross_point.hpp) |
| [other/bqi343__CircleIsect.h](other/bqi343__CircleIsect.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: circle-circle-intersection | [Implementations/content/geometry (13)/Circles/CircleIsect.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Circles/CircleIsect.h) |
| [other/indy256__CircleOperations.java](other/indy256__CircleOperations.java) | indy256/codelibrary | multi | multi-purpose file, main folder: circle-geometry | [java/geometry/CircleOperations.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/CircleOperations.java) |
