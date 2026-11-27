# edge-coloring

graph · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Assigns colors to the edges of a simple undirected graph so that no two edges sharing a vertex have the same color. Vizing's algorithm (in its Misra-Gries form) uses fan construction/rotation and Kempe-chain (cd-path) inversion to produce a proper coloring with at most Δ+1 colors in about O(nm) time.

Also called: vizing, vizing-algorithm, misra-gries, misra-gries-edge-coloring, graph-edge-coloring, kempe-chain

| file | source | scope | notes | original |
|---|---|---|---|---|
| [EdgeColoring.h](EdgeColoring.h) | kth/kactl | general |  | [content/graph/EdgeColoring.h](../../../content/graph/EdgeColoring.h) |
| [other/ShahjalalShohag__Edge_Coloring_Simple_Graph.cpp](other/ShahjalalShohag__Edge_Coloring_Simple_Graph.cpp) | ShahjalalShohag/code-library | specialized: simple graphs only (no multi-edges); at most Δ+1 colors rather than the optimum; fixed capacity N=2009 and 1-indexed vertices |  | [Graph Theory/Edge Coloring Simple Graph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Edge%20Coloring%20Simple%20Graph.cpp) |
| [other/bqi343__EdgeColor.h](other/bqi343__EdgeColor.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Advanced/EdgeColor.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/EdgeColor.h) |
| [other/sharaelong__EdgeColoring.h](other/sharaelong__EdgeColoring.h) | sharaelong/kactl (rewrite of the kactl file) | specialized: simple undirected graphs, D+1 colors, 1-indexed, MAX_N = 444 |  | [content/graph/EdgeColoring.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/EdgeColoring.h) |
