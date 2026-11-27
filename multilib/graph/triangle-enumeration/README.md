# triangle-enumeration

graph · 3 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Enumerates all triangles (3-cycles) in an undirected graph by orienting edges from lower to higher (degree, vertex id) and intersecting forward-neighbor sets, in O(m sqrt(m)) time. Use it to list or count triangles in sparse graphs; variants can restrict to triangles through one vertex or sum edge weights.

Also called: enumerate-triangles, find-triangles, list-triangles, count-triangles, triangles, 3-cycles

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__triangle.cpp](beet-aizu__triangle.cpp) | beet-aizu/library | specialized: simple undirected graphs (no multi-edges); oriented by (degree, vertex id) |  | [graph/triangle.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/triangle.cpp) |
| [ei1333__enumerate-triangles.hpp](ei1333__enumerate-triangles.hpp) | ei1333/library | specialized: enumerates triangles (3-cycles) in undirected graphs only |  | [graph/others/enumerate-triangles.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/enumerate-triangles.hpp) |
| [maspypy__triangle.hpp](maspypy__triangle.hpp) | maspypy/library | general |  | [enumerate/triangle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/triangle.hpp) |
| [other/brunomaletta__graphTriangles.cpp](other/brunomaletta__graphTriangles.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/graphTriangles.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/graphTriangles.cpp) |
| [other/ngthanhtrung23__find_triangles.h](other/ngthanhtrung23__find_triangles.h) | ngthanhtrung23/ACM_Notebook_new | specialized: enumerates triangles (3-cycles) in undirected graphs only |  | [Graph/find_triangles.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/find_triangles.h) |
