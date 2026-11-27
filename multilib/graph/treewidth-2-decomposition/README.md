# treewidth-2-decomposition

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Builds a tree decomposition of width 2 for an undirected graph whose treewidth is at most 2, often with a conversion to nice (leaf/introduce/forget/join) form. It runs in O(N + M) time and is used as preprocessing for dynamic programming on bounded-treewidth graphs, reporting failure when the treewidth is larger than 2.

Also called: tree-decomposition, treewidth decomposition, nice tree decomposition, treewidth 2, width-2 tree decomposition, tree decomposition width 2

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__tree-decomposition-width-2.hpp](ei1333__tree-decomposition-width-2.hpp) | ei1333/library | specialized: width-2 decompositions only (treewidth at most 2) |  | [graph/others/tree-decomposition-width-2.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/tree-decomposition-width-2.hpp) |
| [other/bqi343__TreeDecomp2.h](other/bqi343__TreeDecomp2.h) | bqi343/cp-notebook | specialized: treewidth at most 2 (width-2 decomposition only) |  | [Implementations/content/graphs (12)/Advanced/TreeDecomp2.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/TreeDecomp2.h) |
| [other/kmyk__tree_decomposition.hpp](other/kmyk__tree_decomposition.hpp) | kmyk/competitive-programming-library | specialized: simple connected graphs of treewidth at most 2 |  | [graph/tree_decomposition.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/tree_decomposition.hpp) |
