# planarity-testing

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Tests whether a simple undirected graph is planar with a self-contained boolean is_planar function: it uses DFS low/preorder numbers to classify tree and up/down edges, then a parity DSU to enforce embedding constraints. Use it to decide planarity before applying planarity-dependent algorithms; it is very fast in practice (near O(n+m)) but has an O(n^2) worst case.

Also called: planarity test, planarity check, is_planar, planar graph recognition, left-right planarity algorithm, is planar

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PlanarityCheck.h](PlanarityCheck.h) | kth/kactl | general |  | [content/graph/PlanarityCheck.h](../../../content/graph/PlanarityCheck.h) |
