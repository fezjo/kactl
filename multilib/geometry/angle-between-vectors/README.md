# angle-between-vectors

geometry · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A geometry utility that computes the smaller angle at a point between the vectors to two other points in O(1) using atan2, returning radians in [0, pi], with helpers to convert between radians and degrees. Use it whenever a planar geometry solution needs the angle between two directions or three points.

Also called: angle, angle-between-two-vectors, angle-at-point, angle-three-points, radian-degree-conversion, atan2-angle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__angle.hpp](ei1333__angle.hpp) | ei1333/library | specialized: floating-point Real only; smaller angle at a point, plus radian/degree conversion |  | [geometry/angle.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/angle.hpp) |
| [other/indy256__AngleAreaOrientationSortRotationPerpendicular.java](other/indy256__AngleAreaOrientationSortRotationPerpendicular.java) | indy256/codelibrary | multi | multi-purpose file, main folder: geometry-primitives | [java/geometry/AngleAreaOrientationSortRotationPerpendicular.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/AngleAreaOrientationSortRotationPerpendicular.java) |
| [other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp](other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: geometry-primitives | [cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp) |
| [other/ngthanhtrung23__basic.h](other/ngthanhtrung23__basic.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: geometry-primitives | [Geometry/basic.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/basic.h) |
