# quotient-graph

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds the quotient graph of a digraph by contracting each equivalence class of vertices (e.g. strongly connected components) into a single node, dropping intra-class edges and deduplicating the rest. It takes an adjacency list plus a vertex-to-class mapping and runs in O(V + E) time.

Also called: condensation graph, component graph, contracted graph, SCC DAG, shrink graph, merge vertices

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__quotient_graph.hpp](other/kmyk__quotient_graph.hpp) | kmyk/competitive-programming-library | general |  | [graph/quotient_graph.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/quotient_graph.hpp) |
