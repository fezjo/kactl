# distance

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Provides overloaded Euclidean distance routines for geometric primitives, including point-to-segment, segment-to-segment, and point-to-line distance, plus an exact squared-distance variant for a segment and point returned as a rational pair {a,b} with dist = sqrt(a/b). Use it as a building block in geometry problems; every routine runs in O(1).

Also called: segment distance, point to segment distance, distance between segments, point line distance, closest distance, dist2

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__distance.hpp](maspypy__distance.hpp) | maspypy/library | general |  | [geo/distance.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/distance.hpp) |
