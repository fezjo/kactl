# tree-from-distances

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Reconstructs an unweighted tree on n labeled vertices given each vertex's distance to a farthest vertex (its eccentricity array), returning no tree if the data is infeasible. It validates the distance counts and builds a valid tree in O(n) time.

Also called: tree reconstruction from distances, reconstruct tree from eccentricity, tree from distance array, restore tree from distances, construct tree from farthest distances, additive tree from distances

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__construct_from_distances_to_farthest_vertex.cpp](beet-aizu__construct_from_distances_to_farthest_vertex.cpp) | beet-aizu/library | specialized: trees reconstructed only from distances to a single farthest vertex (eccentricities) |  | [tree/construct_from_distances_to_farthest_vertex.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/construct_from_distances_to_farthest_vertex.cpp) |
