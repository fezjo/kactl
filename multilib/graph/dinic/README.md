# dinic

graph · 8 at the top level (kactl / tier 1) · 15 in `other/` (tier 2)

Dinic's maximum-flow algorithm: repeatedly build a BFS level graph and push blocking flows with DFS using current arcs. Use it for s-t max flow and min-cut queries; O(V^2 E) general, faster (O(E sqrt E) or O(VE log U) with scaling) on unit or scaled capacities.

Also called: max-flow, maximum-flow, dinic-algorithm, blocking-flow, mf_graph, min-cut, maxflow, network-flow

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Dinic.h](Dinic.h) | kth/kactl | general |  | [content/graph/Dinic.h](../../../content/graph/Dinic.h) |
| [NyaanNyaan__maxflow.hpp](NyaanNyaan__maxflow.hpp) | NyaanNyaan/library | general |  | [atcoder/maxflow.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/atcoder/maxflow.hpp) |
| [atcoder__maxflow.hpp](atcoder__maxflow.hpp) | atcoder/ac-library | general |  | [atcoder/maxflow.hpp](https://github.com/atcoder/ac-library/blob/864245a00b00dd008d1abfdc239618fdb7d139da/atcoder/maxflow.hpp) |
| [beet-aizu__dinic.cpp](beet-aizu__dinic.cpp) | beet-aizu/library | general |  | [maxflow/dinic.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/maxflow/dinic.cpp) |
| [ei1333__dinic-capacity-scaling.hpp](ei1333__dinic-capacity-scaling.hpp) | ei1333/library | general |  | [graph/flow/dinic-capacity-scaling.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/dinic-capacity-scaling.hpp) |
| [ei1333__dinic.hpp](ei1333__dinic.hpp) | ei1333/library | general |  | [graph/flow/dinic.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/dinic.hpp) |
| [maspypy__incremental_maxflow.hpp](maspypy__incremental_maxflow.hpp) | maspypy/library | specialized: supports incremental edge insertion after flow; s-t max flow only; stores only residual capacities |  | [flow/incremental_maxflow.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/incremental_maxflow.hpp) |
| [maspypy__maxflow.hpp](maspypy__maxflow.hpp) | maspypy/library | general |  | [flow/maxflow.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/maxflow.hpp) |
| [other/ShahjalalShohag__Dinics_Algorithm.cpp](other/ShahjalalShohag__Dinics_Algorithm.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Dinics Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Dinics%20Algorithm.cpp) |
| [other/ShahjalalShohag__L_R_Flow_with_Dinic.cpp](other/ShahjalalShohag__L_R_Flow_with_Dinic.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: lower-bound-flow | [Graph Theory/L R Flow with Dinic.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/L%20R%20Flow%20with%20Dinic.cpp) |
| [other/ShahjalalShohag__Unique_Min_Cut.cpp](other/ShahjalalShohag__Unique_Min_Cut.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Unique Min Cut.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Unique%20Min%20Cut.cpp) |
| [other/bicsi__DinicFlow.h](other/bicsi__DinicFlow.h) | bicsi/kactl (replaces a kactl file it removed) | specialized: int (integer) capacities only |  | [content/graph/DinicFlow.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/DinicFlow.h) |
| [other/bqi343__Dinic.h](other/bqi343__Dinic.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Flows (12.3)/Dinic.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Flows%20(12.3)/Dinic.h) |
| [other/brunomaletta__dinitz.cpp](other/brunomaletta__dinitz.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/dinitz.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/dinitz.cpp) |
| [other/indy256__MaxFlowDinic.java](other/indy256__MaxFlowDinic.java) | indy256/codelibrary | general |  | [java/graphs/flows/MaxFlowDinic.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/flows/MaxFlowDinic.java) |
| [other/indy256__MaxFlowDinic.kt](other/indy256__MaxFlowDinic.kt) | indy256/codelibrary | general |  | [kotlin/MaxFlowDinic.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/MaxFlowDinic.kt) |
| [other/indy256__max_flow_dinic.h](other/indy256__max_flow_dinic.h) | indy256/codelibrary | general |  | [cpp/graphs/flows/max_flow_dinic.h](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/flows/max_flow_dinic.h) |
| [other/indy256__maxflow_dinic.py](other/indy256__maxflow_dinic.py) | indy256/codelibrary | general |  | [python/maxflow_dinic.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/maxflow_dinic.py) |
| [other/kmyk__dinic.hpp](other/kmyk__dinic.hpp) | kmyk/competitive-programming-library | general |  | [graph/dinic.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/dinic.hpp) |
| [other/ngthanhtrung23__MaxFlowDinic.h](other/ngthanhtrung23__MaxFlowDinic.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/MaxFlow/MaxFlowDinic.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/MaxFlowDinic.h) |
| [other/ngthanhtrung23__MaxFlowDinicTrace.h](other/ngthanhtrung23__MaxFlowDinicTrace.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/MaxFlow/MaxFlowDinicTrace.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxFlow/MaxFlowDinicTrace.h) |
| [other/sharaelong__Dinic.h](other/sharaelong__Dinic.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/graph/Dinic.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/Dinic.h) |
| [other/spaghetti-source__maximum_flow_dinic.cc](other/spaghetti-source__maximum_flow_dinic.cc) | spaghetti-source/algorithm | general |  | [graph/maximum_flow_dinic.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/maximum_flow_dinic.cc) |
