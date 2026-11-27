# longest-shortest-path

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a directed graph whose edges carry a length and a per-unit lengthening cost, it finds the minimum cost to raise the s-t shortest-path length to a target L (or the maximum reachable length for a given budget). It models the problem as a min-cost circulation and uses the resulting potentials to recover the modified edge lengths, in roughly O(V E log V) time (faster on a DAG).

Also called: shortest-path-lengthening, spl, path-lengthening, min-cost-path-lengthening, increase-shortest-path-length, longest-shortest-path-problem

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__longest_shortest_path.hpp](maspypy__longest_shortest_path.hpp) | maspypy/library | specialized: per-edge length and cost; s-t shortest path lengthening; min-cost-flow based; optional DAG restriction; solve_by_cost unimplemented |  | [flow/longest_shortest_path.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/longest_shortest_path.hpp) |
