# hull-tangents

geometry · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Finds the two tangent vertices/contact points from an external point to a convex polygon (hull) — the points where lines drawn from the query point just touch the hull. Uses binary search around the hull vertices, taking O(log n) per tangent; useful for visibility, point-to-hull distance, and tangency queries.

Also called: convex polygon tangents, convex hull tangents, tangent points from point to polygon, external tangents, tangent from point to hull, hull tangent points

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__HullTangents.h](other/SathvikKuthuru__HullTangents.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | general |  | [content/geometry/HullTangents.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/geometry/HullTangents.h) |
| [other/ahsoltan__PolygonTangents.h](other/ahsoltan__PolygonTangents.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | specialized: convex counter-clockwise polygon with no collinear points; returns indices of polygon vertices |  | [content/geometry/PolygonTangents.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/geometry/PolygonTangents.h) |
| [other/bqi343__HullTangents.h](other/bqi343__HullTangents.h) | bqi343/cp-notebook | specialized: convex polygon with no three collinear points and a strictly external query point |  | [Implementations/content/geometry (13)/Polygons/HullTangents.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/HullTangents.h) |
