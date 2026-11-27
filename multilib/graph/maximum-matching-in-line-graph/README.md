# maximum-matching-in-line-graph

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds a maximum matching in the line graph of an undirected graph: the largest set of pairs of edges that share an endpoint, using each edge at most once. Solved in O(N+M) with a DFS spanning tree and greedy pairing of child edges; useful for pairing adjacent/incident edges.

Also called: line graph matching, maximum line graph matching, edge pairing, pairing adjacent edges, matching in line graph, maximum matching on line graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maximum_matching_of_line_graph.hpp](maspypy__maximum_matching_of_line_graph.hpp) | maspypy/library | specialized: undirected graphs only; line graphs (pairs of edges sharing a vertex) |  | [graph/maximum_matching_of_line_graph.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/maximum_matching_of_line_graph.hpp) |
