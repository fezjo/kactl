# stoer-wagner

graph · 1 at the top level (kactl / tier 1) · 7 in `other/` (tier 2)

Finds a global minimum cut of an undirected weighted graph using the Stoer-Wagner contraction algorithm, repeatedly merging the most tightly connected vertex pair. Use it to get the minimum cut value (and often one side's vertex set) from a dense adjacency matrix in O(V^3) time.

Also called: global minimum cut, min cut, mincut, undirected min cut, stoer wagner minimum cut, minimum cut algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [GlobalMinCut.h](GlobalMinCut.h) | kth/kactl | general |  | [content/graph/GlobalMinCut.h](../../../content/graph/GlobalMinCut.h) |
| [other/ShahjalalShohag__Stoer_Wagner_Algorithm.cpp](other/ShahjalalShohag__Stoer_Wagner_Algorithm.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Stoer Wagner Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Stoer%20Wagner%20Algorithm.cpp) |
| [other/bicsi__GlobalMinCut.h](other/bicsi__GlobalMinCut.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/graph/GlobalMinCut.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/GlobalMinCut.h) |
| [other/bqi343__GlobalMinCut.h](other/bqi343__GlobalMinCut.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Flows (12.3)/GlobalMinCut.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Flows%20(12.3)/GlobalMinCut.h) |
| [other/hockyy__GlobalMinCut.h](other/hockyy__GlobalMinCut.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/graph/GlobalMinCut.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/GlobalMinCut.h) |
| [other/indy256__global_min_cut_stoer_wagner.cpp](other/indy256__global_min_cut_stoer_wagner.cpp) | indy256/codelibrary | general |  | [cpp/graphs/flows/global_min_cut_stoer_wagner.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/flows/global_min_cut_stoer_wagner.cpp) |
| [other/ngthanhtrung23__MinimumCut.h](other/ngthanhtrung23__MinimumCut.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/MaxFlow/MinimumCut.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/MinimumCut.h) |
| [other/sharaelong__GlobalMinCut.h](other/sharaelong__GlobalMinCut.h) | sharaelong/kactl (rewrite of the kactl file) | specialized: undirected graphs only; adjacency matrix input; returns cut value, not the partition |  | [content/graph/GlobalMinCut.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/GlobalMinCut.h) |
