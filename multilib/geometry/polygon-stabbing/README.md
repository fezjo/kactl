# polygon-stabbing

geometry · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given a simple polygon and a directed line (or ray) a→b, it finds all edge intersections along that line, sorts them by projection, and returns the squared length of the longest segment lying inside the polygon. Use it for line/polygon cross-section and stabbing queries; each query runs in O(n log n) time for n polygon edges (O(n² log n) over all pairs).

Also called: polygon stab, stab polygon with line, line-polygon intersection, ray casting through polygon, longest chord in polygon, polygon cross-section

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__polygon.hpp](maspypy__polygon.hpp) | maspypy/library | multi | multi-purpose file, main folder: polygon | [geo/polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/polygon.hpp) |
| [other/hockyy__PolygonStab.h](other/hockyy__PolygonStab.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: one ray or line at a time, reporting only the longest inside segment via squared distance |  | [content/geometry/PolygonStab.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/PolygonStab.h) |
