# three-edge-connected-components

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Decomposes an undirected graph into its 3-edge-connected components — maximal vertex sets that stay mutually connected after removing any two edges. Use it when you need the blocks that survive two edge failures; runs in near-linear O(n + m) time using a DFS with low/in-out values plus DSU (or successor-linked) absorption.

Also called: 3-edge-connected-components, three-edge-connectivity, 3-edge-connectivity, 3-edge-cc, edge-triconnected-components

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__three-edge-connected-components.hpp](ei1333__three-edge-connected-components.hpp) | ei1333/library | general |  | [graph/connected-components/three-edge-connected-components.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/connected-components/three-edge-connected-components.hpp) |
| [other/ShahjalalShohag__Three_Edge_Connectivity.cpp](other/ShahjalalShohag__Three_Edge_Connectivity.cpp) | ShahjalalShohag/code-library | specialized: three-edge-connected components of undirected graphs only, adjacency-list input |  | [Graph Theory/Three Edge Connectivity.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Three%20Edge%20Connectivity.cpp) |
| [other/bqi343__ThreeEdgeCC.h](other/bqi343__ThreeEdgeCC.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Advanced/ThreeEdgeCC.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/ThreeEdgeCC.h) |
