# chu-liu-edmonds

graph · 6 at the top level (kactl / tier 1) · 9 in `other/` (tier 2)

Computes the minimum-cost spanning arborescence (minimum directed spanning tree) rooted at a given vertex by repeatedly taking the cheapest incoming edge of each node and contracting detected cycles. Use it for directed MST problems; runs in O(E log V) with a meldable heap and cycle contraction, or O(EV) in simpler implementations.

Also called: directed-mst, minimum-arborescence, min-arborescence, edmonds-algorithm, minimum-directed-spanning-tree, arborescence

| file | source | scope | notes | original |
|---|---|---|---|---|
| [DirectedMST.h](DirectedMST.h) | kth/kactl | general |  | [content/graph/DirectedMST.h](../../../content/graph/DirectedMST.h) |
| [NyaanNyaan__minimum-cost-arborescence.hpp](NyaanNyaan__minimum-cost-arborescence.hpp) | NyaanNyaan/library | general |  | [graph/minimum-cost-arborescence.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/minimum-cost-arborescence.hpp) |
| [beet-aizu__arborescence_edmond.cpp](beet-aizu__arborescence_edmond.cpp) | beet-aizu/library | general |  | [graph/arborescence_edmond.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/arborescence_edmond.cpp) |
| [beet-aizu__arborescence_tarjan.cpp](beet-aizu__arborescence_tarjan.cpp) | beet-aizu/library | general |  | [graph/arborescence_tarjan.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/arborescence_tarjan.cpp) |
| [ei1333__directed-mst.hpp](ei1333__directed-mst.hpp) | ei1333/library | general |  | [graph/mst/directed-mst.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/directed-mst.hpp) |
| [maspypy__directed_mst.hpp](maspypy__directed_mst.hpp) | maspypy/library | general |  | [graph/directed_mst.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/directed_mst.hpp) |
| [other/ShahjalalShohag__Directed_MST.cpp](other/ShahjalalShohag__Directed_MST.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Directed MST.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Directed%20MST.cpp) |
| [other/bicsi__DirectedMST.h](other/bicsi__DirectedMST.h) | bicsi/kactl (rewrite of the kactl file) | specialized: input must be strongly connected and have no loops; returns selected edge indices |  | [content/graph/DirectedMST.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/DirectedMST.h) |
| [other/bqi343__DirectedMST.h](other/bqi343__DirectedMST.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Advanced/DirectedMST.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/DirectedMST.h) |
| [other/bqi343__DirectedMST_KACTL.h](other/bqi343__DirectedMST_KACTL.h) | bqi343/cp-notebook | specialized: computes only the total weight; does not reconstruct the tree or parent edges |  | [Implementations/content/graphs (12)/Advanced/DirectedMST_KACTL.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/DirectedMST_KACTL.h) |
| [other/brunomaletta__directedMst.cpp](other/brunomaletta__directedMst.cpp) | brunomaletta/Biblioteca | specialized: computes only the total cost with no parent reconstruction; int edge weights and ll accumulated cost |  | [Codigo/Grafos/directedMst.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/directedMst.cpp) |
| [other/ngthanhtrung23__DirectedMST.h](other/ngthanhtrung23__DirectedMST.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/DirectedMST.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/DirectedMST.h) |
| [other/sharaelong__DirectedMST.h](other/sharaelong__DirectedMST.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/graph/DirectedMST.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/DirectedMST.h) |
| [other/spaghetti-source__arborescence.cc](other/spaghetti-source__arborescence.cc) | spaghetti-source/algorithm | specialized: double weights; returns only the minimum total weight, not the arborescence edge set |  | [graph/arborescence.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/arborescence.cc) |
| [other/spaghetti-source__arborescence2.cc](other/spaghetti-source__arborescence2.cc) | spaghetti-source/algorithm | general |  | [graph/arborescence2.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/arborescence2.cc) |
