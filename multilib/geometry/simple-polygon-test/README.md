# simple-polygon-test

geometry · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Decides whether a polygon given by its ordered vertices is simple, i.e. its edges do not cross except at shared endpoints. It sweeps a vertical line over the edges and only tests intersections among neighboring active edges, running in O(n log n) time.

Also called: simple-polygon-check, polygon-simple-test, is-simple-polygon, self-intersecting-polygon, polygon-self-intersection, check-polygon-simple

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__simplePolygon.cpp](other/brunomaletta__simplePolygon.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/simplePolygon.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/simplePolygon.cpp) |
| [other/ngthanhtrung23__simple_polygon_check.h](other/ngthanhtrung23__simple_polygon_check.h) | ngthanhtrung23/ACM_Notebook_new | specialized: simplicity check only; floating-point coordinates, fragment relying on globals |  | [Geometry/simple_polygon_check.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/simple_polygon_check.h) |
