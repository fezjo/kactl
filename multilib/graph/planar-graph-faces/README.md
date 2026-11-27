# planar-graph-faces

graph · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given a straight-line planar embedding (vertex coordinates plus edges), computes the faces by angularly sorting the half-edges around each vertex and linking consecutive ones into face cycles. Runs in O(M log M) time; used for face enumeration, identifying the outer face, and building the dual graph.

Also called: planar-faces, face-traversal, planar-embedding, next-edge-around-face, face-enumeration, dual-graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PlanarFaces.h](PlanarFaces.h) | kth/kactl | general |  | [content/graph/PlanarFaces.h](../../../content/graph/PlanarFaces.h) |
| [maspypy__planar_graph.hpp](maspypy__planar_graph.hpp) | maspypy/library | general |  | [graph/planar_graph.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/planar_graph.hpp) |
| [other/bicsi__DCEL.h](other/bicsi__DCEL.h) | bicsi/kactl (adds an algorithm kactl lacks) | general | tested: no_compile: syntax error | [content/geometry/DCEL.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/DCEL.h) |
