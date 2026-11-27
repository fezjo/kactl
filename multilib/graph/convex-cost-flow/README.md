# convex-cost-flow

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves min-cost flow where each edge cost is a convex piecewise-linear function of the flow (f(0)=0), by splitting each edge into unit-capacity blocks with nondecreasing marginal cost and running successive shortest augmenting paths. Use it to send a fixed amount of flow as cheaply as possible under convex costs; total time is about O(F·E log V) for F units of flow.

Also called: convex-min-cost-flow, convex-cost-max-flow, convex-flow, convex-cost-circulation, min-cost-flow-with-convex-cost

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__convex_min_cost_flow.hpp](maspypy__convex_min_cost_flow.hpp) | maspypy/library | general |  | [flow/convex_min_cost_flow.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/convex_min_cost_flow.hpp) |
