# best-theorem

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of Eulerian circuits (closed walks traversing every edge exactly once) in a directed Eulerian multigraph using the BEST theorem: a determinant of the reduced graph matrix times factorials of (outdegree - 1). Runs in O(N^2 + NM), with a sparse black-box determinant option; returns 0 if any vertex's indegree differs from its outdegree.

Also called: eulerian-circuit-count, count-eulerian-circuits, eulerian-circuit-counting, directed-eulerian-circuits, count-eulerian-cycles, best-theorem-counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__BEST.hpp](maspypy__BEST.hpp) | maspypy/library | general |  | [graph/count/BEST.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/BEST.hpp) |
