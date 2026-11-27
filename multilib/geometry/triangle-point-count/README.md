# triangle-point-count

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts how many points from a fixed set lie inside a given triangle, answering each query in O(1) after O(n^3) preprocessing with ccw-based tables. Use when many point-in-triangle count queries must be answered over a static point set.

Also called: count points in triangles, points in triangle, triangle point count, how many points inside triangle, triangle counting, point in triangle query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__TriangleCount.h](other/hockyy__TriangleCount.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: point counting inside triangles via precomputed ccw-based tables, O(n^3) preprocessing; code fragment |  | [content/geometry/TriangleCount.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/TriangleCount.h) |
