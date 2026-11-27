# ccw

geometry · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Determines the orientation of three points via the cross product, distinguishing counter-clockwise, clockwise, and collinear cases (including the two collinear orderings). Used as an O(1) primitive for convex hulls, segment intersection, and point-in-polygon tests.

Also called: orientation, cross product, ccw test, turn direction, orient2d, sign of cross product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__ccw.hpp](ei1333__ccw.hpp) | ei1333/library | general |  | [geometry/ccw.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/ccw.hpp) |
| [maspypy__base.hpp](maspypy__base.hpp) | maspypy/library | multi | multi-purpose file, main folder: geometry-primitives | [geo/base.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/base.hpp) |
