# dynamic-global-minimum-cut

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Dynamically maintains the global minimum cut of a star-augmented graph when the star-edge cost of a single vertex changes. It builds the extreme-vertex-set merge tree, decomposes it with heavy-light decomposition, and uses a lazy range-add/range-min segment tree, giving O(log^2 n) per update after O(nm + n^2 log n) preprocessing.

Also called: dynamic global minimum cut, global min cut, minimum cut, star augmented graph min cut, dynamic min cut, global minimum cut

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__global-minimum-cut-of-dynamic-star-augmented-graph.hpp](ei1333__global-minimum-cut-of-dynamic-star-augmented-graph.hpp) | ei1333/library | specialized: dynamic star-augmented graphs only; updates change a single vertex star-edge cost |  | [graph/flow/global-minimum-cut-of-dynamic-star-augmented-graph.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/global-minimum-cut-of-dynamic-star-augmented-graph.hpp) |
