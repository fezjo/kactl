# cactus-decomposition

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Decomposes a cactus graph (every edge lies in at most one simple cycle) into blocks that are bridges or simple cycles and builds the corresponding block-cut/cactus tree, so paths can be aggregated with tree DP or LCA. Use it for cycle extraction and path queries on cactus graphs; construction is linear, O(V + E).

Also called: cactus graph decomposition, cactus tree, cactus cycles, block-cut tree of cactus, cactus cycle extraction, find cycles in cactus graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__cactus.hpp](maspypy__cactus.hpp) | maspypy/library | specialized: cactus graphs only; requires a block-cut tree and a rooted tree supporting jump |  | [graph/cactus.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/cactus.hpp) |
| [other/ShahjalalShohag__Cactus_Graph.cpp](other/ShahjalalShohag__Cactus_Graph.cpp) | ShahjalalShohag/code-library | specialized: cactus graphs only (edge in at most one cycle); no multi-edges/self-loops; fixed N=2e5 and mod 998244353 |  | [Graph Theory/Cactus Graph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Cactus%20Graph.cpp) |
| [other/ngthanhtrung23__cactus.h](other/ngthanhtrung23__cactus.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/cactus.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/cactus.h) |
