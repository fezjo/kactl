# angular-sort

geometry · 2 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Sorts points by polar angle around the origin in O(n log n), typically using a cross-product comparator combined with a half-plane or quadrant split. It is a standard geometric primitive used for convex hulls, angular sweeps, and transition ordering in polygon DP.

Also called: sort-by-angle, angle-sort, polar-angle-sort, sort-by-polar-angle, angular-ordering

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__argsort.cpp](beet-aizu__argsort.cpp) | beet-aizu/library | general |  | [geometry/argsort.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/geometry/argsort.cpp) |
| [maspypy__angle_sort.hpp](maspypy__angle_sort.hpp) | maspypy/library | general |  | [geo/angle_sort.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/angle_sort.hpp) |
| [other/SathvikKuthuru__AngleSort.h](other/SathvikKuthuru__AngleSort.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | general |  | [content/geometry/AngleSort.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/geometry/AngleSort.h) |
| [other/ahsoltan__AngleCmp.h](other/ahsoltan__AngleCmp.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/geometry/AngleCmp.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/geometry/AngleCmp.h) |
| [other/indy256__AngleAreaOrientationSortRotationPerpendicular.java](other/indy256__AngleAreaOrientationSortRotationPerpendicular.java) | indy256/codelibrary | multi | multi-purpose file, main folder: geometry-primitives | [java/geometry/AngleAreaOrientationSortRotationPerpendicular.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/AngleAreaOrientationSortRotationPerpendicular.java) |
| [other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp](other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: geometry-primitives | [cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp) |
| [other/sharaelong__AngleSort.h](other/sharaelong__AngleSort.h) | sharaelong/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/AngleSort.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/AngleSort.h) |
