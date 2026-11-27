# circumcircle

geometry · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the circumcircle (center and radius) of a triangle in O(1) time, and typically provides a predicate testing whether a point lies inside, on, or outside that circle. Used directly in geometry problems and as a building block for Delaunay triangulation and related constructions.

Also called: circumcenter, circumradius, circle through three points, incircle test, in-circle predicate, triangle circumcircle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [circumcircle.h](circumcircle.h) | kth/kactl | specialized: double precision points only |  | [content/geometry/circumcircle.h](../../../content/geometry/circumcircle.h) |
| [maspypy__outcircle.hpp](maspypy__outcircle.hpp) | maspypy/library | general |  | [geo/outcircle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/outcircle.hpp) |
| [other/bicsi__CircumCirc.h](other/bicsi__CircumCirc.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/geometry/CircumCirc.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/CircumCirc.h) |
