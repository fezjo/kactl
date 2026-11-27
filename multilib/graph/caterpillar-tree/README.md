# caterpillar-tree

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the central path (spine) of a caterpillar tree in O(n) by repeatedly removing leaves and verifying that the remaining non-leaf induced subgraph is a path; returns an empty vector if the tree is not a caterpillar. Use it to find the backbone of a caterpillar tree or to test whether an undirected tree is a caterpillar.

Also called: caterpillar graph, caterpillar spine, central path of a tree, caterpillar, tree spine, catapillar graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__catapillar_graph.hpp](other/kmyk__catapillar_graph.hpp) | kmyk/competitive-programming-library | specialized: trees that are caterpillars only (returns an empty vector otherwise); undirected adjacency-list input |  | [graph/catapillar_graph.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/catapillar_graph.hpp) |
