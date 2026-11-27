# tree-decomposition

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Tree decomposition represents a graph as a tree of vertex bags, enabling dynamic programming on graphs of small treewidth. Use these routines to build a decomposition and compute treewidth by minimum-degree elimination (about O(treewidth * n) time), or to normalize an existing decomposition into a nice LEAF/JOIN/INTRODUCE/FORGET form.

Also called: treewidth, tree-width, nice tree decomposition, tree decomposition width, minimum degree elimination

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__nicetree.cpp](beet-aizu__nicetree.cpp) | beet-aizu/library | general |  | [graph/nicetree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/nicetree.cpp) |
| [other/spaghetti-source__tree_decomposition.cc](other/spaghetti-source__tree_decomposition.cc) | spaghetti-source/algorithm | general |  | [graph/tree_decomposition.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/tree_decomposition.cc) |
