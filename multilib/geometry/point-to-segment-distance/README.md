# point-to-segment-distance

geometry · 3 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Computes the shortest Euclidean distance from a point to a line segment, typically by projecting the point onto the segment's line and clamping the parameter to [0,1] (falling back to the nearer endpoint when the projection lies outside). Runs in O(1) time; related variants also give point-to-line, segment-to-segment, or exact squared distances.

Also called: point-segment-distance, distance-point-to-segment, closest-point-on-segment, point-line-distance, distance-to-segment, segment-point-distance

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__segment.hpp](NyaanNyaan__segment.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: segment | [geometry/segment.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/segment.hpp) |
| [SegmentDistance.h](SegmentDistance.h) | kth/kactl | general |  | [content/geometry/SegmentDistance.h](../../../content/geometry/SegmentDistance.h) |
| [ei1333__distance_sp.hpp](ei1333__distance_sp.hpp) | ei1333/library | general |  | [geometry/distance_sp.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/distance_sp.hpp) |
| [other/bicsi__SegDist.h](other/bicsi__SegDist.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/geometry/SegDist.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/SegDist.h) |
| [other/bqi343__SegDist.h](other/bqi343__SegDist.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Primitives/SegDist.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Primitives/SegDist.h) |
| [other/indy256__PointToSegmentDistance.java](other/indy256__PointToSegmentDistance.java) | indy256/codelibrary | general |  | [java/geometry/PointToSegmentDistance.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/PointToSegmentDistance.java) |
| [other/indy256__point_to_segment_distance.cpp](other/indy256__point_to_segment_distance.cpp) | indy256/codelibrary | general |  | [cpp/geometry/point_to_segment_distance.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/point_to_segment_distance.cpp) |
| [other/ngthanhtrung23__3d.h](other/ngthanhtrung23__3d.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: 3d-convex-hull | [Geometry/3d.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/3d.h) |
| [other/ngthanhtrung23__basic.h](other/ngthanhtrung23__basic.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: geometry-primitives | [Geometry/basic.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/basic.h) |
