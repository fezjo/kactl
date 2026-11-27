# polygon-offset

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the offset polygon at a signed distance d: positive d expands the polygon, negative d shrinks it. It shifts each edge along its perpendicular and intersects adjacent shifted lines, running in O(N); the result can self-intersect for large d.

Also called: offset polygon, polygon offsetting, polygon inflation, polygon erosion, parallel polygon

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bicsi__ExpandPoly.h](other/bicsi__ExpandPoly.h) | bicsi/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/ExpandPoly.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/ExpandPoly.h) |
