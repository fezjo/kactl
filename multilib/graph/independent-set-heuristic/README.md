# independent-set-heuristic

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A randomized heuristic for finding a large independent set in an undirected graph: shuffle the vertex order, greedily add each vertex whose neighbors are not yet used, and keep the best result over several trials. Not guaranteed optimal; useful when an exact maximum independent set is infeasible (e.g. bitmask graphs of up to 64 vertices), running in about O(trials · (V + E)) time.

Also called: maximum independent set, max independent set, MIS heuristic, largest independent set, randomized independent set, greedy independent set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__maximum-independent-set.hpp](ei1333__maximum-independent-set.hpp) | ei1333/library | specialized: graphs with at most 64 vertices; randomized heuristic, not guaranteed optimal |  | [graph/others/maximum-independent-set.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/maximum-independent-set.hpp) |
