# any-segment-intersection

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Determines whether any two of n line segments intersect by sweeping endpoints and keeping active segments in an ordered set, checking only neighbors on insertion and deletion. Runs in O(n log n) time and relies on external geometry helpers such as ccw.

Also called: segment intersection, segments intersect, line segment intersection, intersecting segments, bentley-ottmann, sweep line intersection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__segmentIntersection.cpp](other/brunomaletta__segmentIntersection.cpp) | brunomaletta/Biblioteca | specialized: detects existence of any intersecting pair only, not all intersection points; O(n log n) sweep line |  | [Codigo/Problemas/segmentIntersection.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/segmentIntersection.cpp) |
