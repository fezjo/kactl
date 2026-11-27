# tournament-scc

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given only the indegree (score) sequence of a tournament graph, computes the number of strongly connected components and an array assigning each vertex to its component. It sorts vertices by indegree and detects component boundaries via Landau's score condition in O(N log N).

Also called: tournament-scc-by-indegrees, scc-tournament-by-indegrees, score-sequence-scc, indegree-sequence-scc, tournament-strongly-connected-components, tournament-score-sequence

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__scc_tournament_by_indegrees.hpp](maspypy__scc_tournament_by_indegrees.hpp) | maspypy/library | specialized: tournament graphs only, given the indegree sequence |  | [graph/scc_tournament_by_indegrees.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/scc_tournament_by_indegrees.hpp) |
