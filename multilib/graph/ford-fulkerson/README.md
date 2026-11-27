# ford-fulkerson

graph · 2 at the top level (kactl / tier 1) · 8 in `other/` (tier 2)

The Ford-Fulkerson method for maximum s-t flow: repeatedly find an augmenting path with DFS and push flow along it, often one unit at a time with integer capacities. Simple to implement but slow, running in O(F·E) time (O(V²·F) with an adjacency matrix) where F is the total flow, so it is mainly useful for small capacities or as a baseline.

Also called: maximum-flow, max-flow, maxflow, augmenting-path, ford-fulkerson-method, dfs-augmenting-path

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__fordfulkerson.cpp](beet-aizu__fordfulkerson.cpp) | beet-aizu/library | general |  | [maxflow/fordfulkerson.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/maxflow/fordfulkerson.cpp) |
| [ei1333__ford-fulkerson.hpp](ei1333__ford-fulkerson.hpp) | ei1333/library | general |  | [graph/flow/ford-fulkerson.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/ford-fulkerson.hpp) |
| [other/bicsi__EZFlow.h](other/bicsi__EZFlow.h) | bicsi/kactl (replaces a kactl file it removed) | specialized: capacities encoded as parallel unit edges (integer capacities), graph mutated in place |  | [content/graph/EZFlow.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/EZFlow.h) |
| [other/indy256__MaxFlowFordFulkerson.java](other/indy256__MaxFlowFordFulkerson.java) | indy256/codelibrary | general |  | [java/graphs/flows/MaxFlowFordFulkerson.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/flows/MaxFlowFordFulkerson.java) |
| [other/indy256__MaxFlowFordFulkersonSimple.java](other/indy256__MaxFlowFordFulkersonSimple.java) | indy256/codelibrary | general |  | [java/graphs/flows/MaxFlowFordFulkersonSimple.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/flows/MaxFlowFordFulkersonSimple.java) |
| [other/indy256__MaxFlowFordFulkersonSimple.kt](other/indy256__MaxFlowFordFulkersonSimple.kt) | indy256/codelibrary | general |  | [kotlin/MaxFlowFordFulkersonSimple.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/MaxFlowFordFulkersonSimple.kt) |
| [other/indy256__max_flow_simple.cpp](other/indy256__max_flow_simple.cpp) | indy256/codelibrary | specialized: integer capacities in an adjacency matrix, with unit-capacity augmentations |  | [cpp/graphs/flows/max_flow_simple.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/flows/max_flow_simple.cpp) |
| [other/indy256__maxflow_fordfulkerson_simple.py](other/indy256__maxflow_fordfulkerson_simple.py) | indy256/codelibrary | general |  | [python/maxflow_fordfulkerson_simple.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/maxflow_fordfulkerson_simple.py) |
| [other/kmyk__ford-fulkerson.inc.cpp](other/kmyk__ford-fulkerson.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/ford-fulkerson.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/ford-fulkerson.inc.cpp) |
| [other/spaghetti-source__maximum_flow_ford_fulkerson.cc](other/spaghetti-source__maximum_flow_ford_fulkerson.cc) | spaghetti-source/algorithm | general |  | [graph/maximum_flow_ford_fulkerson.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/maximum_flow_ford_fulkerson.cc) |
