# interval-union-find

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given N half-open intervals, it builds a union-find that unions every pair of overlapping intervals, yielding the connected components of an interval graph. It sorts by left endpoint and merges in O(N log N) time; use it to group intervals that form a connected overlapping chain.

Also called: interval union find, merge intervals, interval graph connected components, interval components, union intervals, interval dsu

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__interval_graph_unionfind.hpp](maspypy__interval_graph_unionfind.hpp) | maspypy/library | specialized: interval graphs only: half-open intervals [L, R); only intersecting intervals are unioned |  | [graph/blackbox/interval_graph_unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/interval_graph_unionfind.hpp) |
