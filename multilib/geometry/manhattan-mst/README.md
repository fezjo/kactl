# manhattan-mst

geometry · 5 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the minimum spanning tree of a set of planar points under the Manhattan (L1) distance, |dx|+|dy|. Four rotated/reflected coordinate sweeps generate at most 4N candidate edges that are guaranteed to contain the MST, optionally finalized with Kruskal, in O(N log N) time.

Also called: L1 MST, L1 minimum spanning tree, taxicab MST, rectilinear MST, manhattan minimum spanning tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ManhattanMST.h](ManhattanMST.h) | kth/kactl | specialized: integer-coordinate points; returns up to 4N candidate edges (not the MST itself) for L1/Manhattan weights |  | [content/geometry/ManhattanMST.h](../../../content/geometry/ManhattanMST.h) |
| [beet-aizu__manhattanmst.cpp](beet-aizu__manhattanmst.cpp) | beet-aizu/library | general |  | [graph/manhattanmst.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/manhattanmst.cpp) |
| [ei1333__manhattan-mst.hpp](ei1333__manhattan-mst.hpp) | ei1333/library | general |  | [graph/mst/manhattan-mst.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/manhattan-mst.hpp) |
| [functional__ManhattanMST.h](functional__ManhattanMST.h) | kth/kactl | specialized: integer-coordinate points; returns up to 4N candidate edges (not the MST itself) for L1/Manhattan weights |  | [content/geometry/functional/ManhattanMST.h](../../../content/geometry/functional/ManhattanMST.h) |
| [maspypy__manhattan_mst.hpp](maspypy__manhattan_mst.hpp) | maspypy/library | general |  | [geo/manhattan_mst.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/manhattan_mst.hpp) |
| [other/ShahjalalShohag__Manhattan_MST.cpp](other/ShahjalalShohag__Manhattan_MST.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Manhattan MST.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Manhattan%20MST.cpp) |
| [other/bqi343__ManhattanMST.h](other/bqi343__ManhattanMST.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Misc/ManhattanMST.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Misc/ManhattanMST.h) |
| [other/spaghetti-source__rectilinear_mst.cc](other/spaghetti-source__rectilinear_mst.cc) | spaghetti-source/algorithm | specialized: 2D points (complex<double>) with Manhattan (L1) distance; returns MST cost only |  | [geometry/rectilinear_mst.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/rectilinear_mst.cc) |
