# replacement-paths

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

For each edge on a chosen shortest path between a source and target, computes the length of the shortest path that avoids that edge (its replacement path). Uses two Dijkstra runs, the shortest-path DAG and a sweep with a multiset to answer all path edges in O(m log n); useful for queries where one edge is removed or its weight changes.

Also called: replacement path, shortest path avoiding an edge, shortest path without an edge, alternative shortest path, second shortest path, Indecisive Taxi Fee

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Shortest_Path_That_Doesnt_Pass_Through_Each_Edge.cpp](other/ShahjalalShohag__Shortest_Path_That_Doesnt_Pass_Through_Each_Edge.cpp) | ShahjalalShohag/code-library | specialized: undirected graph with nonnegative weights; hardcoded source 1 and target n; one alternative path per edge of a chosen shortest path |  | [Graph Theory/Shortest Path That Doesnt Pass Through Each Edge.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Shortest%20Path%20That%20Doesnt%20Pass%20Through%20Each%20Edge.cpp) |
