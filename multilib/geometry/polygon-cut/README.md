# polygon-cut

geometry · 2 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Cuts a polygon by a single directed line (half-plane), keeping the vertices on one side and inserting the exact intersection points where edges cross the line. Runs in O(n) time; used for half-plane clipping and as a building block for convex polygon intersection.

Also called: cutpoly, polygon clipping, convex cut, half-plane clipping, clip polygon by line, line cut polygon

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PolygonCut.h](PolygonCut.h) | kth/kactl | specialized: double precision points only |  | [content/geometry/PolygonCut.h](../../../content/geometry/PolygonCut.h) |
| [ei1333__convex_polygon_cut.hpp](ei1333__convex_polygon_cut.hpp) | ei1333/library | specialized: convex polygons only |  | [geometry/convex_polygon_cut.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/convex_polygon_cut.hpp) |
| [other/bicsi__PolyCut.h](other/bicsi__PolyCut.h) | bicsi/kactl (replaces a kactl file it removed) | specialized: floating-point Point coordinates only |  | [content/geometry/PolyCut.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/PolyCut.h) |
| [other/hockyy__PolygonCut.h](other/hockyy__PolygonCut.h) | hockyy/kactl (modified kactl file) | specialized: double precision points only |  | [content/geometry/PolygonCut.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/PolygonCut.h) |
| [other/indy256__ConvexCut.java](other/indy256__ConvexCut.java) | indy256/codelibrary | specialized: convex polygons in 2D with double coordinates; a single half-plane clip only |  | [java/geometry/ConvexCut.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/ConvexCut.java) |
| [other/sharaelong__PolygonCut.h](other/sharaelong__PolygonCut.h) | sharaelong/kactl (rewrite of the kactl file) | specialized: keeps only the left half-plane of one line |  | [content/geometry/PolygonCut.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/PolygonCut.h) |
