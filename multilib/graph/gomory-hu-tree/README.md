# gomory-hu-tree

graph · 2 at the top level (kactl / tier 1) · 8 in `other/` (tier 2)

Builds a cut-equivalent (Gomory-Hu) tree of an undirected weighted graph: the minimum edge on the tree path between u and v equals the graph's min cut between them. Constructed with O(V) max-flow calls via Gusfield's simplification; use it for all-pairs min-cut queries, global min cut, and related cut aggregations.

Also called: cut-equivalent tree, cut tree, all-pairs min cut, Gusfield tree, Gomory Hu

| file | source | scope | notes | original |
|---|---|---|---|---|
| [GomoryHu.h](GomoryHu.h) | kth/kactl | general |  | [content/graph/GomoryHu.h](../../../content/graph/GomoryHu.h) |
| [maspypy__gomory_hu_tree.hpp](maspypy__gomory_hu_tree.hpp) | maspypy/library | general |  | [flow/gomory_hu_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/gomory_hu_tree.hpp) |
| [other/ShahjalalShohag__Gomory_Hu_Tree.cpp](other/ShahjalalShohag__Gomory_Hu_Tree.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Gomory Hu Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Gomory%20Hu%20Tree.cpp) |
| [other/ShahjalalShohag__Gomory_Hu_Tree_of_Planar_Graph.cpp](other/ShahjalalShohag__Gomory_Hu_Tree_of_Planar_Graph.cpp) | ShahjalalShohag/code-library | specialized: planar graphs only (requires a planar embedding / face traversal) |  | [Graph Theory/Gomory Hu Tree of Planar Graph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Gomory%20Hu%20Tree%20of%20Planar%20Graph.cpp) |
| [other/bicsi__GomoryHu.h](other/bicsi__GomoryHu.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/graph/GomoryHu.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/GomoryHu.h) |
| [other/bqi343__GomoryHu.h](other/bqi343__GomoryHu.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Flows (12.3)/GomoryHu.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Flows%20(12.3)/GomoryHu.h) |
| [other/indy256__gomory_hu_tree.cpp](other/indy256__gomory_hu_tree.cpp) | indy256/codelibrary | general |  | [cpp/graphs/flows/gomory_hu_tree.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/flows/gomory_hu_tree.cpp) |
| [other/ngthanhtrung23__GomoryHu.h](other/ngthanhtrung23__GomoryHu.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/MaxFlow/GomoryHu.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/GomoryHu.h) |
| [other/sharaelong__GomoryHu.h](other/sharaelong__GomoryHu.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/graph/GomoryHu.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/GomoryHu.h) |
| [other/spaghetti-source__gomory_hu_tree.cc](other/spaghetti-source__gomory_hu_tree.cc) | spaghetti-source/algorithm | general |  | [graph/gomory_hu_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/gomory_hu_tree.cc) |
