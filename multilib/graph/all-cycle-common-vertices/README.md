# all-cycle-common-vertices

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates every vertex of a directed graph that lies on all cycles, i.e. whose removal leaves the graph acyclic; returns nothing when there are zero or multiple candidate vertices. It first reduces to the single nontrivial SCC, then uses a main cycle plus DFS arc-difference counting in linear O(V+E) time.

Also called: feedback vertex set, single-vertex feedback vertex set, vertices in all cycles, common vertices of all cycles, find cycle common vertices, CF 982F

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__all_cycle_common_vertices.hpp](maspypy__all_cycle_common_vertices.hpp) | maspypy/library | specialized: single-vertex feedback vertex sets only; at most one nontrivial SCC; directed graphs without self-loops |  | [graph/all_cycle_common_vertices.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/all_cycle_common_vertices.hpp) |
