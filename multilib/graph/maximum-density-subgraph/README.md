# maximum-density-subgraph

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds a subgraph maximizing the ratio of edges to vertices (its density), by binary searching the density value and reducing each feasibility check to a max-flow computation on a network built from edges and degree-dependent source/sink arcs. Use when you need the densest part of an undirected graph; complexity is O(iterations × max-flow), where iterations depend on the desired precision.

Also called: densest subgraph, maximum density subgraph, densest induced subgraph, dense subgraph, maximum density, goldberg densest subgraph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Maximum_Density_Subgraph.cpp](other/ShahjalalShohag__Maximum_Density_Subgraph.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Maximum Density Subgraph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Maximum%20Density%20Subgraph.cpp) |
