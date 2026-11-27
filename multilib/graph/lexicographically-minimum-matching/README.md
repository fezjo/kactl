# lexicographically-minimum-matching

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the lexicographically smallest maximum-cardinality matching in a bipartite graph, ordered by the left vertices. Uses divide and conquer with alternating-reachability sets, needing only O(log |L|) invocations of an underlying maximum-matching routine.

Also called: lexicographically smallest matching, lex min matching, lexicographically minimum bipartite matching, minimum lexicographic matching, lex-smallest matching, lexicographically minimal matching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__MaxMatchLexMin.h](other/bqi343__MaxMatchLexMin.h) | bqi343/cp-notebook | specialized: bipartite graphs only, assumes a perfect matching of the left side |  | [Implementations/content/graphs (12)/Matching/MaxMatchLexMin.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Matching/MaxMatchLexMin.h) |
