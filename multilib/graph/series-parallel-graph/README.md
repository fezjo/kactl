# series-parallel-graph

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Recognizes whether a two-terminal graph is series-parallel and, if so, builds a canonical SP decomposition tree by repeatedly contracting degree-2 vertex paths (series) and parallel multi-edges; returns false when the graph is not series-parallel. Use it for series-parallel network problems (e.g. CF 2206G); the reduction touches each edge/vertex a constant number of times, giving near-linear complexity, O((N+M) log(N+M)) with the ordered map.

Also called: SP graph, two-terminal series-parallel graph, series-parallel reduction, series-parallel decomposition, SP decomposition tree, series-parallel recognition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__series_parallel.hpp](maspypy__series_parallel.hpp) | maspypy/library | general |  | [graph/series_parallel.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/series_parallel.hpp) |
