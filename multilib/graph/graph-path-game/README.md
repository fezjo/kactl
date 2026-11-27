# graph-path-game

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds all winning vertices of a path game on a bipartite graph where each vertex may be reused at most A[v] times. It models the game as a flow network with per-vertex capacities, computes a maximum matching via max-flow, and reads off winning positions from residual-graph reachability, in about O(E sqrt(V)) time for the bipartite case.

Also called: graph path game, game on graph, winning positions, bipartite matching with vertex capacities, maxflow matching game, QOJ 8507

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__graph_path_game.hpp](maspypy__graph_path_game.hpp) | maspypy/library | specialized: bipartite graphs only; vertex capacities; winning positions via residual reachability |  | [game/graph_path_game.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/game/graph_path_game.hpp) |
