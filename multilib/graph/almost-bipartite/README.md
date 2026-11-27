# almost-bipartite

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds a two-coloring of a graph so that deleting at most one edge makes it bipartite, locating the single conflicting edge via DFS-tree DP and re-rooting. Use it to test and restore bipartiteness when at most one edge must be removed; runs in O(n+m).

Also called: nearly-bipartite, bipartite-edge-deletion, odd-cycle-edge-transversal, min-edge-deletion-bipartite, two-coloring-one-conflict

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__bipartite_vertex_coloring_ng1.hpp](maspypy__bipartite_vertex_coloring_ng1.hpp) | maspypy/library | specialized: graphs that can be made bipartite by deleting at most one edge; returns an empty result otherwise |  | [graph/bipartite_vertex_coloring_ng1.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/bipartite_vertex_coloring_ng1.hpp) |
