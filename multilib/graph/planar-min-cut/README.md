# planar-min-cut

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the minimum s-t cut of a planar graph by reducing it to a shortest path in the dual graph between the faces incident to s and t. The specialized version hard-wires an n×n weighted grid (vertex weights, edge weight a[u]+a[v]) and runs Dijkstra; complexity is O((V+E) log V), i.e. O(n² log n) for the grid case.

Also called: planar minimum cut, min cut planar graph, minimum s-t cut planar, dual shortest path min cut, planar max flow min cut, grid min cut

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Min_Cut_in_a_Planar_Graph.cpp](other/ShahjalalShohag__Min_Cut_in_a_Planar_Graph.cpp) | ShahjalalShohag/code-library | specialized: n by n weighted grid graph with vertex weights, where min cut equals shortest path in the dual graph |  | [Graph Theory/Min Cut in a Planar Graph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Min%20Cut%20in%20a%20Planar%20Graph.cpp) |
