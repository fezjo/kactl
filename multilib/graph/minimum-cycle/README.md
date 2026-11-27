# minimum-cycle

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the cycle of minimum total edge weight in a directed or undirected graph with nonnegative weights, by running a shortest-path search from each root while only considering vertices with index at least the root. Runs in about O(V·E log V) time and is useful for computing a graph's girth or shortest cycle.

Also called: shortest-cycle, min-cycle, minimum-weight-cycle, minimum-cost-cycle, girth, shortest-cycle-in-graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minimum_cost_cycle.hpp](maspypy__minimum_cost_cycle.hpp) | maspypy/library | general |  | [graph/minimum_cost_cycle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/minimum_cost_cycle.hpp) |
