# bellman-ford

graph · 5 at the top level (kactl / tier 1) · 8 in `other/` (tier 2)

Single-source shortest paths in a graph that may contain negative edge weights, computed by relaxing every edge V times. Runs in O(VE) time and can also detect or reconstruct negative-weight cycles reachable from the source (useful for difference constraints).

Also called: bellman ford, shortest path with negative edges, negative cycle detection, single-source shortest path, difference constraints, SSSP negative weights

| file | source | scope | notes | original |
|---|---|---|---|---|
| [BellmanFord.h](BellmanFord.h) | kth/kactl | general |  | [content/graph/BellmanFord.h](../../../content/graph/BellmanFord.h) |
| [NyaanNyaan__bellman-ford.hpp](NyaanNyaan__bellman-ford.hpp) | NyaanNyaan/library | general |  | [shortest-path/bellman-ford.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/shortest-path/bellman-ford.hpp) |
| [beet-aizu__bellmanford.cpp](beet-aizu__bellmanford.cpp) | beet-aizu/library | general |  | [graph/bellmanford.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/bellmanford.cpp) |
| [ei1333__bellman-ford.hpp](ei1333__bellman-ford.hpp) | ei1333/library | general |  | [graph/shortest-path/bellman-ford.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/bellman-ford.hpp) |
| [maspypy__bellman_ford.hpp](maspypy__bellman_ford.hpp) | maspypy/library | general |  | [graph/shortest_path/bellman_ford.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/bellman_ford.hpp) |
| [other/ShahjalalShohag__Bellman_Ford.cpp](other/ShahjalalShohag__Bellman_Ford.cpp) | ShahjalalShohag/code-library | specialized: int32 weights only, fixed capacity N=3e5+9, standalone program that reports a reachable negative cycle |  | [Graph Theory/Bellman Ford.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Bellman%20Ford.cpp) |
| [other/bqi343__BellmanFord__7.3_.h](other/bqi343__BellmanFord__7.3_.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Basics/BellmanFord (7.3).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Basics/BellmanFord%20(7.3).h) |
| [other/bqi343__NegativeCycle__7.3_.h](other/bqi343__NegativeCycle__7.3_.h) | bqi343/cp-notebook | specialized: negative-cycle detection only; edges as ((from,to),cost); returns empty vector if none; O(NM) |  | [Implementations/content/graphs (12)/Basics/NegativeCycle (7.3).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Basics/NegativeCycle%20(7.3).h) |
| [other/brunomaletta__bellmanFord.cpp](other/brunomaletta__bellmanFord.cpp) | brunomaletta/Biblioteca | specialized: integer weights only, graph stored as plain edge/weight arrays |  | [Codigo/Grafos/bellmanFord.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/bellmanFord.cpp) |
| [other/indy256__BellmanFord.java](other/indy256__BellmanFord.java) | indy256/codelibrary | general |  | [java/graphs/shortestpaths/BellmanFord.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/shortestpaths/BellmanFord.java) |
| [other/indy256__bellman_ford.cpp](other/indy256__bellman_ford.cpp) | indy256/codelibrary | general |  | [cpp/graphs/shortestpaths/bellman_ford.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/shortestpaths/bellman_ford.cpp) |
| [other/kmyk__bellman_ford.hpp](other/kmyk__bellman_ford.hpp) | kmyk/competitive-programming-library | general |  | [graph/bellman_ford.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/bellman_ford.hpp) |
| [other/ngthanhtrung23__ford_bellman.h](other/ngthanhtrung23__ford_bellman.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/ford_bellman.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/ford_bellman.h) |
