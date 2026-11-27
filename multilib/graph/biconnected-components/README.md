# biconnected-components

graph · 6 at the top level (kactl / tier 1) · 7 in `other/` (tier 2)

Decomposes an undirected graph into vertex-biconnected components (blocks) using Tarjan's low-link DFS with an edge stack in O(V+E), and typically also reports articulation points. Use it to find maximal 2-vertex-connected subgraphs and cut vertices of a graph.

Also called: vertex-biconnected components, blocks, 2-vertex-connected components, block-cut tree, cut vertices, Tarjan BCC

| file | source | scope | notes | original |
|---|---|---|---|---|
| [BBC.h](BBC.h) | kth/kactl | general |  | [content/graph/BBC.h](../../../content/graph/BBC.h) |
| [BBCBlocks.h](BBCBlocks.h) | kth/kactl | general |  | [content/graph/BBCBlocks.h](../../../content/graph/BBCBlocks.h) |
| [BiconnectedComponents.h](BiconnectedComponents.h) | kth/kactl | general |  | [content/graph/BiconnectedComponents.h](../../../content/graph/BiconnectedComponents.h) |
| [NyaanNyaan__biconnected-components.hpp](NyaanNyaan__biconnected-components.hpp) | NyaanNyaan/library | general |  | [graph/biconnected-components.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/biconnected-components.hpp) |
| [beet-aizu__lowlink.cpp](beet-aizu__lowlink.cpp) | beet-aizu/library | general |  | [graph/lowlink.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/lowlink.cpp) |
| [ei1333__bi-connected-components.hpp](ei1333__bi-connected-components.hpp) | ei1333/library | general |  | [graph/connected-components/bi-connected-components.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/connected-components/bi-connected-components.hpp) |
| [other/bicsi__BCC.h](other/bicsi__BCC.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/graph/BCC.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/BCC.h) |
| [other/bqi343__BCC__12.4_.h](other/bqi343__BCC__12.4_.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/DFS/BCC (12.4).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/DFS/BCC%20(12.4).h) |
| [other/hockyy__BiconnectedComponents.h](other/hockyy__BiconnectedComponents.h) | hockyy/kactl (modified kactl file) | general |  | [content/graph/BiconnectedComponents.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/BiconnectedComponents.h) |
| [other/indy256__Biconnectivity.java](other/indy256__Biconnectivity.java) | indy256/codelibrary | general |  | [java/graphs/dfs/Biconnectivity.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/dfs/Biconnectivity.java) |
| [other/kmyk__two-node-connected-components.inc.cpp](other/kmyk__two-node-connected-components.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/two-node-connected-components.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/two-node-connected-components.inc.cpp) |
| [other/sharaelong__BiconnectedComponents.h](other/sharaelong__BiconnectedComponents.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/graph/BiconnectedComponents.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/BiconnectedComponents.h) |
| [other/spaghetti-source__articulation_points.cc](other/spaghetti-source__articulation_points.cc) | spaghetti-source/algorithm | general |  | [graph/articulation_points.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/articulation_points.cc) |
