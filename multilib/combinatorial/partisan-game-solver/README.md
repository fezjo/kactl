# partisan-game-solver

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the surreal-number value of a partisan (non-impartial) combinatorial game by recursively taking the maximum left option and minimum right option and reducing them via surreal-number arithmetic. Use it to evaluate game positions whose left/right options are supplied by a callback; it memoizes results and assumes an acyclic game graph, running in time linear in the number of reachable distinct positions times the cost of surreal comparison/reduce.

Also called: partisan-game, partizan-game, combinatorial-game-solver, game-value-solver, non-impartial-game, PartisanGameSolver

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__partisan-game.hpp](NyaanNyaan__partisan-game.hpp) | NyaanNyaan/library | general |  | [game/partisan-game.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/game/partisan-game.hpp) |
