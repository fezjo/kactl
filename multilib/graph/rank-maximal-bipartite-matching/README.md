# rank-maximal-bipartite-matching

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes a matching in a bipartite graph whose edges carry integer ranks 0..K-1 that lexicographically maximizes the counts of highest-rank edges (then next-highest, and so on), using rank-by-rank augmenting-path search with vertex-cover pruning. Use it for ranked/preference-based assignment problems; it performs K rounds of Hopcroft-Karp-style BFS/DFS, roughly O(K · E sqrt(V)) time.

Also called: rank-maximal-matching, lexicographically-maximum-bipartite-matching, lex-max-matching, ranked-bipartite-matching, priority-bipartite-matching, maximum-rank-matching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__rank_maximal_bipartite_matching.hpp](maspypy__rank_maximal_bipartite_matching.hpp) | maspypy/library | specialized: bipartite graphs with integer edge ranks 0..K-1; lexicographic maximization of high-rank edges |  | [flow/rank_maximal_bipartite_matching.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/rank_maximal_bipartite_matching.hpp) |
