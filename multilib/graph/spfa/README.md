# spfa

graph · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

SPFA (Shortest Path Faster Algorithm) finds single-source shortest paths in graphs with negative edge weights and reports reachable negative cycles. It is a worklist-based Bellman-Ford variant with O(VE) worst case but typically O(kE) for k relaxations, using queue/deque or DFS ordering.

Also called: shortest-path-faster-algorithm, bellman-ford, queue-bellman-ford, negative-cycle-detection, small-label-first

| file | source | scope | notes | original |
|---|---|---|---|---|
| [SPFA.h](SPFA.h) | kth/kactl | general |  | [content/graph/SPFA.h](../../../content/graph/SPFA.h) |
| [ei1333__shortest-path-faster-algorithm.hpp](ei1333__shortest-path-faster-algorithm.hpp) | ei1333/library | general |  | [graph/shortest-path/shortest-path-faster-algorithm.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/shortest-path-faster-algorithm.hpp) |
| [other/ShahjalalShohag__SPFA.cpp](other/ShahjalalShohag__SPFA.cpp) | ShahjalalShohag/code-library | specialized: single-source shortest paths / negative-cycle detection via recursive DFS relaxation; fixed N=5050 and virtual-source construction |  | [Graph Theory/SPFA.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/SPFA.cpp) |
| [other/kmyk__shortest_path_faster_algorithm.hpp](other/kmyk__shortest_path_faster_algorithm.hpp) | kmyk/competitive-programming-library | general |  | [graph/shortest_path_faster_algorithm.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/shortest_path_faster_algorithm.hpp) |
