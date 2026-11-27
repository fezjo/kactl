# tree-dfs

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes parent, depth, subtree size and subtree height for every vertex of a rooted tree using an iterative traversal order followed by a reverse pass. Use it as an O(n) time and O(n) memory preprocessing step for tree algorithms such as LCA or centroid decomposition.

Also called: tree preprocessing, rooted tree, dfs tree, subtree size, iterative dfs, tree parent depth

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__subtree.hpp](other/kmyk__subtree.hpp) | kmyk/competitive-programming-library | specialized: unweighted trees; only parent, depth, subtree size and subtree height are computed |  | [graph/subtree.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/subtree.hpp) |
