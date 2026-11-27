# k-shortest-paths

graph · 6 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Yen's algorithm finds the k shortest loopless (simple) paths from a source to a target in a weighted graph by repeatedly running a shortest-path search on modified graphs. Use it when you need several ranked alternative routes; typical complexity is O(K·V·(E+V)·log V) with Dijkstra as the subpath solver.

Also called: yen, yens-algorithm, kth-shortest-path, k-shortest-loopless-paths, k-shortest-simple-paths, eppstein, eppstein-algorithm, k-shortest-walks

| file | source | scope | notes | original |
|---|---|---|---|---|
| [KthShortest.h](KthShortest.h) | kth/kactl | specialized: directed graphs with non-negative weights; k-th shortest walk, not necessarily simple; persistent heaps |  | [content/graph/KthShortest.h](../../../content/graph/KthShortest.h) |
| [ei1333__k-shortest-path.hpp](ei1333__k-shortest-path.hpp) | ei1333/library | general |  | [graph/shortest-path/k-shortest-path.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/k-shortest-path.hpp) |
| [ei1333__k-shortest-walk.hpp](ei1333__k-shortest-walk.hpp) | ei1333/library | specialized: directed graphs with non-negative costs (Dijkstra); returns costs only, not paths |  | [graph/shortest-path/k-shortest-walk.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/k-shortest-walk.hpp) |
| [kShortestWalks.h](kShortestWalks.h) | kth/kactl | specialized: non-negative edge weights; K shortest walks (vertices may repeat) from s to t, lengths only |  | [content/graph/kShortestWalks.h](../../../content/graph/kShortestWalks.h) |
| [maspypy__K_shortest_path.hpp](maspypy__K_shortest_path.hpp) | maspypy/library | general |  | [graph/shortest_path/K_shortest_path.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/K_shortest_path.hpp) |
| [maspypy__K_shortest_walk.hpp](maspypy__K_shortest_walk.hpp) | maspypy/library | specialized: directed graphs only (static_assert GT::is_directed); padded to length K with infty<T> |  | [graph/shortest_path/K_shortest_walk.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/K_shortest_walk.hpp) |
| [other/ShahjalalShohag__Eppsteins_Algorithm.cpp](other/ShahjalalShohag__Eppsteins_Algorithm.cpp) | ShahjalalShohag/code-library | specialized: directed graph read from stdin; non-negative costs (Dijkstra); output padded to k with -1 |  | [Graph Theory/Eppsteins Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Eppsteins%20Algorithm.cpp) |
| [other/ahsoltan__KthShortest.h](other/ahsoltan__KthShortest.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/graph/KthShortest.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/graph/KthShortest.h) |
| [other/bqi343__KthWalk.h](other/bqi343__KthWalk.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Advanced/KthWalk.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/KthWalk.h) |
| [other/brunomaletta__KShortestWalks.cpp](other/brunomaletta__KShortestWalks.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/KShortestWalks.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/KShortestWalks.cpp) |
| [other/kmyk__yen_algorithm.hpp](other/kmyk__yen_algorithm.hpp) | kmyk/competitive-programming-library | specialized: undirected simple graphs with nonnegative costs (Dijkstra); simple paths only |  | [graph/yen_algorithm.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/yen_algorithm.hpp) |
| [other/spaghetti-source__k_shortest_walks.cc](other/spaghetti-source__k_shortest_walks.cc) | spaghetti-source/algorithm | general |  | [graph/k_shortest_walks.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/k_shortest_walks.cc) |
