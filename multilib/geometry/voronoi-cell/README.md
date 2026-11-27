# voronoi-cell

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the Voronoi cell of a single site — the region of points closer to it than to any other given point — by repeatedly clipping a large bounding polygon with the perpendicular bisectors of the other sites. Use it when you need the cell/region of one point rather than the full diagram; it runs in O(N^2) worst case but typically O(NM) for M resulting edges.

Also called: voronoi, voronoi region, dirichlet cell, nearest site region, half-plane intersection, perpendicular bisector clipping

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bicsi__Voronoi.h](other/bicsi__Voronoi.h) | bicsi/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/Voronoi.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/Voronoi.h) |
