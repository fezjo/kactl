# triangle-union-area

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the total area covered by the union of a set of triangles, used for geometric coverage and overlap problems. It sweeps vertical events over oriented triangle edges while tracking the active upper envelope, running in O(n^2 log n) time with double-precision arithmetic and epsilon comparisons.

Also called: union-area-of-triangles, area-of-union-of-triangles, triangle-arrangement-area, union-of-triangles-area, triangle-overlap-area

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__TriangleUnionArea.h](other/SathvikKuthuru__TriangleUnionArea.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | specialized: triangles only, double precision with epsilon tolerances |  | [content/geometry/TriangleUnionArea.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/geometry/TriangleUnionArea.h) |
