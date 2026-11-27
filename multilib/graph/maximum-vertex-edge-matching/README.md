# maximum-vertex-edge-matching

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds a maximum matching that pairs vertices of an undirected graph with incident edges of the same graph, returned as (vertex, edge-id) pairs. It runs a DFS per connected component, using the first back edge to leave one root unmatched, in O(V + E) linear time.

Also called: vertex-edge-matching, edge-vertex-matching, maximum-matching-between-vertex-and-edge, incidence-graph-matching, match-vertices-to-edges

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maximum_matching_between_vertex_edge.hpp](maspypy__maximum_matching_between_vertex_edge.hpp) | maspypy/library | specialized: undirected graphs only; matches vertices to incident edges of the same graph |  | [graph/maximum_matching_between_vertex_edge.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/maximum_matching_between_vertex_edge.hpp) |
