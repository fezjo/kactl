# min-cost-matching-on-line

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the minimum cost of matching integer supplies into integer capacities at positions on a line, where moving one unit costs the distance traveled, using a slope-trick computation. Use it for 1D transportation / earth-mover-distance problems; it runs in O(N log N).

Also called: earth-mover-distance, min-cost-flow-on-line, transportation-problem-on-line, 1d-optimal-transport, slope-trick-matching, linear-matching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__min_cost_matching_on_line.hpp](maspypy__min_cost_matching_on_line.hpp) | maspypy/library | specialized: only one-dimensional matching of integer supplies into integer capacities, with total supply at most total capacity |  | [flow/min_cost_matching_on_line.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/min_cost_matching_on_line.hpp) |
