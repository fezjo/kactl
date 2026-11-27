# segment-distance

geometry · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the minimum Euclidean distance between two line segments in 2D. Returns 0 if they intersect, otherwise the minimum over endpoint-to-segment distances (perpendicular projections clamped to the segment). Runs in O(1) time.

Also called: segment-to-segment-distance, distance-between-segments, min-distance-segments, closest-distance-segments, line-segment-distance

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__segment.hpp](NyaanNyaan__segment.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: segment | [geometry/segment.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/segment.hpp) |
| [ei1333__distance_ss.hpp](ei1333__distance_ss.hpp) | ei1333/library | general |  | [geometry/distance_ss.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/distance_ss.hpp) |
| [other/sharaelong__SegmentDistance.h](other/sharaelong__SegmentDistance.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/geometry/SegmentDistance.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/SegmentDistance.h) |
