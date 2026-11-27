# tree-path-intersection

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given two or more paths in a rooted, unweighted tree, computes their common intersection path using LCA and binary lifting, returning its length or 0 when there is no overlap. Runs in O(log n) per query after O(n log n) preprocessing (this version fixes the lifting depth to 15).

Also called: common path in tree, intersection of paths, tree path common, lca path intersection, path intersection query, overlapping tree paths

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Path_Intersection.cpp](other/ShahjalalShohag__Path_Intersection.cpp) | ShahjalalShohag/code-library | specialized: trees only; LCA + binary lifting with depth limit 15; queries intersect paths given as node pairs |  | [Graph Theory/Path Intersection.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Path%20Intersection.cpp) |
