# visibility-graph

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds the visibility graph of a simple polygon, deciding for every pair of vertices whether the segment joining them lies entirely inside the polygon. Used as preprocessing for shortest-path and motion-planning queries; this version runs in O(N^3) time via memoized DP.

Also called: visibility polygon, polygon visibility, visible vertices, line of sight, shortest path visibility graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__AllPairPolygonStab.h](other/hockyy__AllPairPolygonStab.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: visibility only between vertices of a simple polygon, capped at 205 vertices by a fixed table |  | [content/geometry/AllPairPolygonStab.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/AllPairPolygonStab.h) |
