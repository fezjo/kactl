# find-4-cycle

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds one cycle of length four (C4) in a simple undirected graph and returns its four vertices (or (-1,-1,-1,-1) if none exists). It processes vertices in decreasing degree order with parent/forward-neighbor marking, so it runs in roughly O(m sqrt m) (near-linear) time; use it when you only need to exhibit a single 4-cycle or K_{2,2}.

Also called: find C4, find 4-cycle, C4 detection, detect cycle of length four, four-cycle finding, quadrilateral detection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__find_C4.hpp](maspypy__find_C4.hpp) | maspypy/library | specialized: simple undirected graphs only; finds a single 4-cycle |  | [graph/find_C4.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_C4.hpp) |
