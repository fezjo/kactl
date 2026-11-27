# topological-sort

graph · 6 at the top level (kactl / tier 1) · 11 in `other/` (tier 2)

Computes a linear ordering of the vertices of a directed acyclic graph (DAG) such that every edge u→v places u before v, returning an empty order or a failure flag when a cycle exists. Runs in O(V+E), typically via Kahn's algorithm (repeatedly removing zero-indegree vertices) or by reversing DFS postorder.

Also called: toposort, topo-sort, topological-ordering, kahn-algorithm, topo-order, dag-sort

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__topological-sort.hpp](NyaanNyaan__topological-sort.hpp) | NyaanNyaan/library | general |  | [graph/topological-sort.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/topological-sort.hpp) |
| [TopoSort.h](TopoSort.h) | kth/kactl | general |  | [content/graph/TopoSort.h](../../../content/graph/TopoSort.h) |
| [beet-aizu__topologicalsort.cpp](beet-aizu__topologicalsort.cpp) | beet-aizu/library | general |  | [graph/topologicalsort.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/topologicalsort.cpp) |
| [ei1333__topological-sort.hpp](ei1333__topological-sort.hpp) | ei1333/library | general |  | [graph/others/topological-sort.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/topological-sort.hpp) |
| [maspypy__graph__toposort.hpp](maspypy__graph__toposort.hpp) | maspypy/library | general |  | [graph/toposort.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/toposort.hpp) |
| [maspypy__toposort.hpp](maspypy__toposort.hpp) | maspypy/library | general |  | [graph/blackbox/toposort.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/toposort.hpp) |
| [other/ShahjalalShohag__Topological_Sorting.cpp](other/ShahjalalShohag__Topological_Sorting.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Topological Sorting.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Topological%20Sorting.cpp) |
| [other/bqi343__TopoSort__7.4_.h](other/bqi343__TopoSort__7.4_.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Basics/TopoSort (7.4).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Basics/TopoSort%20(7.4).h) |
| [other/brunomaletta__topoSort.cpp](other/brunomaletta__topoSort.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/topoSort.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/topoSort.cpp) |
| [other/hockyy__TopoSort.h](other/hockyy__TopoSort.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/graph/TopoSort.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/TopoSort.h) |
| [other/indy256__TopologicalSort.java](other/indy256__TopologicalSort.java) | indy256/codelibrary | general |  | [java/graphs/dfs/TopologicalSort.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/dfs/TopologicalSort.java) |
| [other/indy256__TopologicalSort.kt](other/indy256__TopologicalSort.kt) | indy256/codelibrary | general |  | [kotlin/TopologicalSort.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/TopologicalSort.kt) |
| [other/indy256__topological_sort.cpp](other/indy256__topological_sort.cpp) | indy256/codelibrary | general |  | [cpp/graphs/dfs/topological_sort.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/dfs/topological_sort.cpp) |
| [other/indy256__topological_sort.py](other/indy256__topological_sort.py) | indy256/codelibrary | general |  | [python/topological_sort.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/topological_sort.py) |
| [other/kmyk__topological_sort.hpp](other/kmyk__topological_sort.hpp) | kmyk/competitive-programming-library | general |  | [graph/topological_sort.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/topological_sort.hpp) |
| [other/ngthanhtrung23__topo_sort.h](other/ngthanhtrung23__topo_sort.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/topo_sort.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/topo_sort.h) |
| [other/spaghetti-source__topological_sort.cc](other/spaghetti-source__topological_sort.cc) | spaghetti-source/algorithm | general |  | [graph/topological_sort.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/topological_sort.cc) |
