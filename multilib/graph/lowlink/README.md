# lowlink

graph · 2 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Computes DFS discovery order and low-link values to find all bridges and articulation points of an undirected graph in O(V+E). Use it to detect critical edges or vertices whose removal disconnects the graph.

Also called: bridges, articulation-points, tarjan, biconnected-components, low-link, cut-vertices

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__lowlink.hpp](NyaanNyaan__lowlink.hpp) | NyaanNyaan/library | general |  | [graph/lowlink.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/lowlink.hpp) |
| [ei1333__low-link.hpp](ei1333__low-link.hpp) | ei1333/library | general |  | [graph/others/low-link.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/low-link.hpp) |
| [other/ShahjalalShohag__Articulation_Points.cpp](other/ShahjalalShohag__Articulation_Points.cpp) | ShahjalalShohag/code-library | specialized: articulation points only (no bridges), fixed global vertex limit, 1-indexed stdin input |  | [Graph Theory/Articulation Points.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Articulation%20Points.cpp) |
| [other/dacin21__articulation.cpp](other/dacin21__articulation.cpp) | dacin21/dacin21_codebook | general |  | [dfs_stuff/articulation.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dfs_stuff/articulation.cpp) |
| [other/hockyy__Tarjan.h](other/hockyy__Tarjan.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: articulation points only (bridge detection commented out); depends on externally defined global graph and arrays |  | [content/graph/Tarjan.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/Tarjan.h) |
| [other/ngthanhtrung23__BridgeArticulation.h](other/ngthanhtrung23__BridgeArticulation.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/DfsTree/BridgeArticulation.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/DfsTree/BridgeArticulation.h) |
