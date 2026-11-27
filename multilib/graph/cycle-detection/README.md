# cycle-detection

graph · 4 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Detects and returns a cycle in a directed or undirected graph using a DFS (three-colour/in-stack) that reconstructs the cycle when a back edge is found, in O(V+E) time. Use it to test for acyclicity or to extract the concrete vertices or edges forming a cycle.

Also called: find-cycle, detect-cycle, graph-cycle, dfs-cycle, back-edge

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__cycle-detection.hpp](NyaanNyaan__cycle-detection.hpp) | NyaanNyaan/library | general |  | [graph/cycle-detection.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/cycle-detection.hpp) |
| [beet-aizu__cycle.cpp](beet-aizu__cycle.cpp) | beet-aizu/library | general |  | [graph/cycle.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/cycle.cpp) |
| [ei1333__cycle-detection.hpp](ei1333__cycle-detection.hpp) | ei1333/library | specialized: directed graphs only; returns the first cycle found, not necessarily a minimal one |  | [graph/others/cycle-detection.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/cycle-detection.hpp) |
| [maspypy__find_cycle.hpp](maspypy__find_cycle.hpp) | maspypy/library | general |  | [graph/find_cycle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_cycle.hpp) |
| [other/ShahjalalShohag__Cycle_Detection.cpp](other/ShahjalalShohag__Cycle_Detection.cpp) | ShahjalalShohag/code-library | specialized: undirected graphs only; returns edge ids of the first cycle; fixed N=5e5 |  | [Graph Theory/Cycle Detection.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Cycle%20Detection.cpp) |
| [other/bqi343__DirectedCycle.h](other/bqi343__DirectedCycle.h) | bqi343/cp-notebook | specialized: directed graphs only; returns only the first cycle; compile-time fixed vertex capacity via template SZ |  | [Implementations/content/graphs (12)/Basics/DirectedCycle.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Basics/DirectedCycle.h) |
| [other/indy256__GraphCycleDetection.java](other/indy256__GraphCycleDetection.java) | indy256/codelibrary | general |  | [java/graphs/GraphCycleDetection.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/GraphCycleDetection.java) |
| [other/indy256__cycle_detection.cpp](other/indy256__cycle_detection.cpp) | indy256/codelibrary | general |  | [cpp/graphs/cycle_detection.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/cycle_detection.cpp) |
| [other/kmyk__functional_graph.hpp](other/kmyk__functional_graph.hpp) | kmyk/competitive-programming-library | specialized: connected undirected graphs with exactly |V| edges (unicyclic/Namori graphs) |  | [graph/functional_graph.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/functional_graph.hpp) |
