# general-graph-matching

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Heuristically finds a large (often maximum) matching in an undirected, possibly non-bipartite unweighted graph by repeatedly running randomized DFS augmenting-path searches over shuffled adjacency lists and vertex order. Each pass costs about O(V·E) and a few passes are usually enough, making it a fast practical alternative to exact blossom algorithms, though it is not guaranteed optimal.

Also called: maximum-matching, general-matching, non-bipartite-matching, randomized-matching, matching-heuristic, maximum-general-graph-matching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Randomized_Matching_Unweighted.cpp](other/ShahjalalShohag__Randomized_Matching_Unweighted.cpp) | ShahjalalShohag/code-library | specialized: general unweighted undirected graphs only; randomized 5-iteration heuristic (no exactness guarantee), fixed N=510 |  | [Graph Theory/Randomized Matching Unweighted.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Randomized%20Matching%20Unweighted.cpp) |
| [other/bicsi__DFSMatching.h](other/bicsi__DFSMatching.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/graph/DFSMatching.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/DFSMatching.h) |
