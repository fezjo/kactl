# interval-union

various · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Given a collection of intervals on a line, computes their union: either the sorted list of merged, disjoint intervals or the total length (measure) covered. It sorts the endpoints and sweeps/coalesces overlapping or touching ranges in O(n log n) time.

Also called: union of intervals, merge intervals, merge overlapping intervals, interval merging, segment union, total covered length

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__interval-union.hpp](NyaanNyaan__interval-union.hpp) | NyaanNyaan/library | general |  | [misc/interval-union.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/misc/interval-union.hpp) |
| [other/indy256__SegmentsUnion.java](other/indy256__SegmentsUnion.java) | indy256/codelibrary | general |  | [java/geometry/SegmentsUnion.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/SegmentsUnion.java) |
| [other/ngthanhtrung23__segment_union.h](other/ngthanhtrung23__segment_union.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Geometry/segment_union.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/segment_union.h) |
| [other/spaghetti-source__covered_range.cc](other/spaghetti-source__covered_range.cc) | spaghetti-source/algorithm | specialized: returns only the total measure/length of the interval union; half-open intervals |  | [geometry/covered_range.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/covered_range.cc) |
