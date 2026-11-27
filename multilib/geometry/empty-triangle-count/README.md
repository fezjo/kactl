# empty-triangle-count

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of triangles formed by red points whose interior contains no blue point in a two-coloured planar point set. It sorts both point sets, then uses an angular sweep with DP over point pairs; runs in O(N^3) for N total points. Used for bichromatic empty-triangle counting problems.

Also called: empty-triangle-counting, count-empty-triangles, bichromatic-empty-triangles, empty-red-triangles, CountEmptyTriangle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__CountEmptyTriangle.h](other/hockyy__CountEmptyTriangle.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: counts empty triangles for two-colour planar point sets only, in O(N^3) |  | [content/geometry/CountEmptyTriangle.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/CountEmptyTriangle.h) |
