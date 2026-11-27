# point-classification

geometry · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A geometric predicate that classifies a point's position relative to a directed segment/vector into one of seven cases: left, right, behind, beyond, between, origin, or destination. It uses the cross-product sign plus squared-distance/dot-product comparisons and runs in O(1), serving as a building block for higher-level geometry algorithms.

Also called: point classifier, side of segment, orientation test, relative position of point, point relative to vector, seven positions classification

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__geometry.cpp](beet-aizu__geometry.cpp) | beet-aizu/library | multi | multi-purpose file, main folder: geometry-primitives | [geometry/geometry.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/geometry/geometry.cpp) |
| [other/indy256__AngleAreaOrientationSortRotationPerpendicular.java](other/indy256__AngleAreaOrientationSortRotationPerpendicular.java) | indy256/codelibrary | multi | multi-purpose file, main folder: geometry-primitives | [java/geometry/AngleAreaOrientationSortRotationPerpendicular.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/AngleAreaOrientationSortRotationPerpendicular.java) |
| [other/indy256__PointClassification.java](other/indy256__PointClassification.java) | indy256/codelibrary | specialized: integer coordinates only (long) |  | [java/geometry/PointClassification.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/PointClassification.java) |
| [other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp](other/indy256__angle_area_orientation_sort_rotation_perpendicular.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: geometry-primitives | [cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/angle_area_orientation_sort_rotation_perpendicular.cpp) |
| [other/indy256__point_classification.cpp](other/indy256__point_classification.cpp) | indy256/codelibrary | specialized: integer coordinates only (long long) |  | [cpp/geometry/point_classification.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/point_classification.cpp) |
