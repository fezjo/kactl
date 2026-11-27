# subgraph-counting

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts occurrences of every small subgraph shape with up to four edges (triangles, 3- and 4-edge paths, stars, 4-cycles, paw/Y shapes) in a simple undirected graph. Uses a degree-based edge orientation to achieve O(m sqrt m) time.

Also called: count-subgraphs, subgraphs-counting, small-subgraph-counting, count-small-subgraphs, subgraph-shapes, triangle-counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Shapes.h](Shapes.h) | kth/kactl | specialized: only subgraphs with at most 4 edges; simple graphs without loops or multiedges |  | [content/graph/Shapes.h](../../../content/graph/Shapes.h) |
| [SubgraphsCounting.h](SubgraphsCounting.h) | kth/kactl | specialized: only subgraphs with at most 4 edges; simple undirected graphs |  | [content/graph/SubgraphsCounting.h](../../../content/graph/SubgraphsCounting.h) |
