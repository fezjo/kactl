# dynamic-min-cost-flow-on-line

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Dynamic min-cost flow on a line (path) graph with a hub, supporting online insertion and removal of sources and sinks with costs and capacities. Each update runs in O(|cap| log N) time using two segment trees (one lazy over residual capacities); use it when min-cost flow is needed on a path whose supplies/demands change dynamically.

Also called: dynamic-mcf-on-line, min-cost-flow-on-line, min-cost-flow-on-path, dynamic-min-cost-flow-on-path, online-min-cost-flow-line, dynamic-mcf

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dynamic_mcf_on_line.hpp](maspypy__dynamic_mcf_on_line.hpp) | maspypy/library | specialized: dynamic min-cost flow restricted to a line/path graph with a hub |  | [flow/dynamic_mcf_on_line.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/dynamic_mcf_on_line.hpp) |
