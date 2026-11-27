# game-on-graph

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Determines for every vertex of an impartial token-moving game on a directed graph whether the player to move wins, loses, or draws, using retrograde BFS from terminal vertices. Runs in O(V+E) time and can also recover an optimal move and the game length.

Also called: retrograde-analysis, impartial-game, graph-game, win-lose-draw, game-solving, token-game

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__graph_game.hpp](maspypy__graph_game.hpp) | maspypy/library | general |  | [game/graph_game.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/game/graph_game.hpp) |
| [other/potatoesandfrenchfries__GameOnGraph.h](other/potatoesandfrenchfries__GameOnGraph.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/GameOnGraph.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/GameOnGraph.h) |
