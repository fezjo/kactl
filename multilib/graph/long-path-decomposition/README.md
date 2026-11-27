# long-path-decomposition

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A tree decomposition that greedily extends each chain through the child of greatest depth (the long/heavy path variant), combined with binary lifting to answer the maximum total weight of the union of k root-to-node paths through a vertex. Built in O(n log n); each query is answered in O(k log n) using sorted path-head lists.

Also called: longest-path-decomposition, heavy-path-decomposition, heavy-light-decomposition, hld, tree-path-decomposition, sack-decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Long_Path_Decomposition.cpp](other/ShahjalalShohag__Long_Path_Decomposition.cpp) | ShahjalalShohag/code-library | specialized: maximum union length of k paths through a node on a weighted tree (Codeforces 526G) |  | [Graph Theory/Long Path Decomposition.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Long%20Path%20Decomposition.cpp) |
