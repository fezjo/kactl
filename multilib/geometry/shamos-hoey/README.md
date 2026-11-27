# shamos-hoey

geometry · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Detects whether any two line segments intersect (returning one intersecting pair) with a sweep line that keeps active segments ordered by height and only checks adjacent segments on insertion and deletion. Runs in O(n log n) time.

Also called: segment intersection, line segment intersection, sweep line intersection, any segment intersection, intersecting segments, sweep line algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [SegmentInterDetection.h](SegmentInterDetection.h) | kth/kactl | general |  | [content/geometry/functional/SegmentInterDetection.h](../../../content/geometry/functional/SegmentInterDetection.h) |
| [other/SathvikKuthuru__SweepLine.h](other/SathvikKuthuru__SweepLine.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | general |  | [content/geometry/SweepLine.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/geometry/SweepLine.h) |
| [other/indy256__SegmentsIntersectionScanline.java](other/indy256__SegmentsIntersectionScanline.java) | indy256/codelibrary | general |  | [java/geometry/SegmentsIntersectionScanline.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/SegmentsIntersectionScanline.java) |
| [other/indy256__find_segments_intersection.cpp](other/indy256__find_segments_intersection.cpp) | indy256/codelibrary | specialized: integer coordinates only; reports a single intersecting pair rather than all intersections |  | [cpp/geometry/find_segments_intersection.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/find_segments_intersection.cpp) |
| [other/ngthanhtrung23__n_segment_intersects.h](other/ngthanhtrung23__n_segment_intersects.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Geometry/n_segment_intersects.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/n_segment_intersects.h) |
