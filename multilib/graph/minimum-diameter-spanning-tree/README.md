# minimum-diameter-spanning-tree

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds a spanning tree whose diameter — the maximum distance between any two nodes — is as small as possible; this equals twice the graph's radius (absolute center), and the tree is built by adding a center node and subdividing a suitable edge. Use when you need a tree minimizing worst-case distances; it requires all-pairs shortest paths, typically O(n^3) plus roughly O(n^2 log n + nm).

Also called: mdst, absolute-center, graph-center, minimum-eccentricity-spanning-tree, kariv-hakimi

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Minimum_Diameter_Spanning_Tree.cpp](other/ShahjalalShohag__Minimum_Diameter_Spanning_Tree.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Minimum Diameter Spanning Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Minimum%20Diameter%20Spanning%20Tree.cpp) |
| [other/spaghetti-source__kariv_hakimi.cc](other/spaghetti-source__kariv_hakimi.cc) | spaghetti-source/algorithm | specialized: undirected graphs given as an adjacency matrix; absolute center / minimum-diameter spanning tree with half-integer edge weights |  | [graph/kariv_hakimi.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/kariv_hakimi.cc) |
