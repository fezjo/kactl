# segment-intersection

geometry · 1 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Computes the intersection of two line segments in the plane, returning a unique crossing point, no intersection, or the endpoints of a collinear overlap, along with predicates for whether segments cross and helpers for the intersection of their supporting lines. Runs in O(1) time using cross-product orientation tests; use it in geometry problems involving intersection detection or segment arrangements.

Also called: line-segment intersection, line intersection, do segments intersect, crossing segments, segIsect, intersection point

| file | source | scope | notes | original |
|---|---|---|---|---|
| [SegmentIntersection.h](SegmentIntersection.h) | kth/kactl | general |  | [content/geometry/SegmentIntersection.h](../../../content/geometry/SegmentIntersection.h) |
| [other/bicsi__SegInter.h](other/bicsi__SegInter.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/geometry/SegInter.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/SegInter.h) |
| [other/bqi343__SegIsect.h](other/bqi343__SegIsect.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Primitives/SegIsect.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Primitives/SegIsect.h) |
| [other/hockyy__SegmentIntersection.h](other/hockyy__SegmentIntersection.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/geometry/SegmentIntersection.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/SegmentIntersection.h) |
| [other/indy256__SegmentsIntersection.java](other/indy256__SegmentsIntersection.java) | indy256/codelibrary | general |  | [java/geometry/SegmentsIntersection.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/SegmentsIntersection.java) |
| [other/indy256__segments_intersection.cpp](other/indy256__segments_intersection.cpp) | indy256/codelibrary | multi | also: line-intersection | [cpp/geometry/segments_intersection.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/geometry/segments_intersection.cpp) |
| [other/sharaelong__SegmentIntersection.h](other/sharaelong__SegmentIntersection.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/geometry/SegmentIntersection.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/SegmentIntersection.h) |
