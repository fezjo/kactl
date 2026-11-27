# line-2d

geometry · 6 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Represents lines in the 2D plane (by two points or coefficients ax+by=c) and provides O(1) line-line intersection, parallel/orthogonal tests, projection, and related predicates. Use it in planar geometry problems whenever lines must be represented or intersected.

Also called: line, line-intersection, line-line-intersection, line-geometry, 2d-line, intersect-lines

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__line.hpp](NyaanNyaan__line.hpp) | NyaanNyaan/library | general |  | [geometry/line.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/line.hpp) |
| [ei1333__cross_point_ll.hpp](ei1333__cross_point_ll.hpp) | ei1333/library | general |  | [geometry/cross_point_ll.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/cross_point_ll.hpp) |
| [ei1333__is_intersect_ll.hpp](ei1333__is_intersect_ll.hpp) | ei1333/library | general |  | [geometry/is_intersect_ll.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/is_intersect_ll.hpp) |
| [ei1333__line.hpp](ei1333__line.hpp) | ei1333/library | general |  | [geometry/line.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/line.hpp) |
| [maspypy__base.hpp](maspypy__base.hpp) | maspypy/library | multi | multi-purpose file, main folder: geometry-primitives | [geo/base.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/base.hpp) |
| [maspypy__cross_point.hpp](maspypy__cross_point.hpp) | maspypy/library | multi | also: segment-intersection, circle-line-intersection, circle-circle-intersection | [geo/cross_point.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/cross_point.hpp) |
| [other/ShahjalalShohag__Geometry_2D.cpp](other/ShahjalalShohag__Geometry_2D.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: geometry | [Geometry/Geometry 2D.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/Geometry%202D.cpp) |
| [other/bicsi__Line.h](other/bicsi__Line.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: integer coefficients only (int, long long, __int128); equation form ax + by = c with left halfplane normalization |  | [content/geometry/Line.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/Line.h) |
| [other/bicsi__LineInter.h](other/bicsi__LineInter.h) | bicsi/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/LineInter.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/LineInter.h) |
| [other/indy256__LineGeometry.java](other/indy256__LineGeometry.java) | indy256/codelibrary | general |  | [java/geometry/LineGeometry.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/LineGeometry.java) |
| [other/indy256__segments_intersection.cpp](other/indy256__segments_intersection.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: segment-intersection | [cpp/geometry/segments_intersection.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/segments_intersection.cpp) |
| [other/kmyk__a.inc.cpp](other/kmyk__a.inc.cpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: convex-hull | [old/a.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/a.inc.cpp) |
