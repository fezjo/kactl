# persistent-centroid-decomposition

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A centroid-decomposition-based tree structure that supports online point (node/edge) weight updates and weighted path-sum queries: it walks a node's centroid ancestors and uses persistent version trees (prefix/suffix) over a binarized decomposition so non-invertible aggregates can be subtracted out instead of double-counted. Build is O(n log n); updates and queries are O(log^2 n) (O(log n) centroid ancestors times O(log n) per persistent-tree operation).

Also called: dynamic centroid decomposition, online centroid decomposition, centroid decomposition with updates, persistent centroid tree, centroid decomposition path queries, tree point update path sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Binarizing_a_Tree.cpp](other/ShahjalalShohag__Binarizing_a_Tree.cpp) | ShahjalalShohag/code-library | multi | also: tree-binarization, persistent-path-copying-updates | [Data Structures/Binarizing a Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Binarizing%20a%20Tree.cpp) |
| [other/ShahjalalShohag__Centroid_Decomposition_Persistent.cpp](other/ShahjalalShohag__Centroid_Decomposition_Persistent.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/Centroid Decomposition Persistent.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Centroid%20Decomposition%20Persistent.cpp) |
