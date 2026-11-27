# minkowski-sum

geometry · 1 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Computes the Minkowski sum of convex polygons given as counterclockwise vertex lists by merging their edge vectors in polar-angle order. Runs in O(n + m) for two polygons, or O(E log E) when combining several by sorting all edges.

Also called: minkowski addition, convex polygon sum, minkowski sum of polygons, addition of convex polygons, convex polygon addition, polygon sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minkowski_sum.hpp](maspypy__minkowski_sum.hpp) | maspypy/library | general |  | [geo/minkowski_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/minkowski_sum.hpp) |
| [other/SathvikKuthuru__MinkowskiSum.h](other/SathvikKuthuru__MinkowskiSum.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | specialized: convex polygons only, given as ordered vertex lists |  | [content/geometry/MinkowskiSum.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/geometry/MinkowskiSum.h) |
| [other/ahsoltan__Minkowski.h](other/ahsoltan__Minkowski.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/geometry/Minkowski.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/geometry/Minkowski.h) |
| [other/bicsi__Minkowski.h](other/bicsi__Minkowski.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: convex polygons only |  | [content/geometry/Minkowski.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/Minkowski.h) |
| [other/bqi343__MinkowskiSum.h](other/bqi343__MinkowskiSum.h) | bqi343/cp-notebook | specialized: convex polygons given in CCW order |  | [Implementations/content/geometry (13)/Polygons/MinkowskiSum.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/MinkowskiSum.h) |
| [other/brunomaletta__minkowski.cpp](other/brunomaletta__minkowski.cpp) | brunomaletta/Biblioteca | multi | also: convex-polygon-distance | [Codigo/Problemas/minkowski.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/minkowski.cpp) |
| [other/potatoesandfrenchfries__MinkowskiSum.h](other/potatoesandfrenchfries__MinkowskiSum.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/MinkowskiSum.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/geometry/MinkowskiSum.h) |
