# two-edge-connected-components

graph · 4 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Decomposes an undirected graph into its 2-edge-connected components (maximal subgraphs containing no bridge), typically with Tarjan's low-link bridge DFS, and often builds the bridge tree connecting those components. Runs in O(V+E) (some variants O((V+E) log V)) and is used for bridge detection and queries about connectivity after removing an edge.

Also called: bridges, bridge-tree, bridge-finding, 2-edge-connected-components, tarjan-bridges, edge-biconnected-components

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__two-edge-connected-components.hpp](NyaanNyaan__two-edge-connected-components.hpp) | NyaanNyaan/library | general |  | [graph/two-edge-connected-components.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/two-edge-connected-components.hpp) |
| [beet-aizu__twoedgeconnectedcomponents.cpp](beet-aizu__twoedgeconnectedcomponents.cpp) | beet-aizu/library | general |  | [graph/twoedgeconnectedcomponents.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/twoedgeconnectedcomponents.cpp) |
| [ei1333__two-edge-connected-components.hpp](ei1333__two-edge-connected-components.hpp) | ei1333/library | general |  | [graph/connected-components/two-edge-connected-components.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/connected-components/two-edge-connected-components.hpp) |
| [maspypy__two_edge_component.hpp](maspypy__two_edge_component.hpp) | maspypy/library | specialized: undirected graphs with contiguous edge IDs 0..M-1 |  | [graph/two_edge_component.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/two_edge_component.hpp) |
| [other/ShahjalalShohag__Articulation_Bridges.cpp](other/ShahjalalShohag__Articulation_Bridges.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Articulation Bridges.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Articulation%20Bridges.cpp) |
| [other/bqi343__TwoEdgeCC.h](other/bqi343__TwoEdgeCC.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/DSU/TwoEdgeCC.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/DSU/TwoEdgeCC.h) |
| [other/kmyk__two-edge-connected-components.inc.cpp](other/kmyk__two-edge-connected-components.inc.cpp) | kmyk/competitive-programming-library | specialized: simple undirected graphs only (no parallel edges or self-loops) |  | [old/two-edge-connected-components.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/two-edge-connected-components.inc.cpp) |
| [other/ngthanhtrung23__BiconnectedComponent.h](other/ngthanhtrung23__BiconnectedComponent.h) | ngthanhtrung23/ACM_Notebook_new | specialized: edge-biconnected components only (not vertex-biconnected); uses global n and g, 0-indexed vertices |  | [Graph/DfsTree/BiconnectedComponent.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/DfsTree/BiconnectedComponent.h) |
| [other/sharaelong__Bridge.h](other/sharaelong__Bridge.h) | sharaelong/kactl (adds an algorithm kactl lacks) | specialized: bridges only; simple undirected graph with no self-loops or multi-edges; fixed MAX_N global arrays |  | [content/graph/Bridge.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/Bridge.h) |
| [other/spaghetti-source__bridge.cc](other/spaghetti-source__bridge.cc) | spaghetti-source/algorithm | general |  | [graph/bridge.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/bridge.cc) |
