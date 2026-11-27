# convex-polygon-count

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of convex polygons that can be formed from a given set (or fixed ordering) of points, modulo MOD, by enumerating directed slopes and doing DP over upper and lower convex-hull prefixes. Runs in O(n^3) time.

Also called: count convex polygons, number of convex polygons, counting convex polygons, convex polygon counting, convex polygon DP, count convex polygons from points

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__PolygonCount.h](other/hockyy__PolygonCount.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: counts convex polygons modulo MOD for a fixed point ordering with tie-breaking by x and y, including collinear points |  | [content/geometry/PolygonCount.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/PolygonCount.h) |
