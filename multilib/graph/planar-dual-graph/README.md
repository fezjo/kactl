# planar-dual-graph

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given a planar straight-line embedding (vertex coordinates plus non-crossing edges), it enumerates the faces by sorting incident edges by angle around each vertex and joining consecutive half-edge sides with DSU. It returns a compressed face index for every side of every edge plus the outer-face index, so it is used to build the planar dual or traverse faces; runs in O(m log m) time.

Also called: dual-graph, planar-faces, planar-graph-faces, face-enumeration, planar-embedding, face-traversal

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/sharaelong__DualGraph.h](other/sharaelong__DualGraph.h) | sharaelong/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/DualGraph.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/DualGraph.h) |
