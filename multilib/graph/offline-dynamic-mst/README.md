# offline-dynamic-mst

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the minimum spanning tree weight after a sequence of edge-weight updates when all queries are known in advance. Uses divide-and-conquer over the time axis with a rollback DSU and must/maybe-edge contraction, giving roughly O(m log q) time.

Also called: dynamic MST, offline MST, dynamic minimum spanning tree, rollback DSU MST, divide and conquer MST, segment tree MST

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Dynamic_MST_Offline.cpp](other/ShahjalalShohag__Dynamic_MST_Offline.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Dynamic MST Offline.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Dynamic%20MST%20Offline.cpp) |
