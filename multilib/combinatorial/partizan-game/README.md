# partizan-game

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Represents combinatorial game theory values of the form a + *b (a dyadic rational plus an optional star/nimber) and computes such values for every state of a partizan game from its left/right options. Use it to find canonical forms and determine outcomes in partizan games such as Hackenbush; running time scales with the game graph size and the number of options per state.

Also called: combinatorial game theory, CGT, game value, nimber, star, Hackenbush

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__number_and_star.hpp](maspypy__number_and_star.hpp) | maspypy/library | specialized: game values of the form dyadic rational plus star (nimber) |  | [game/number_and_star.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/game/number_and_star.hpp) |
| [maspypy__solve_partizan_game.hpp](maspypy__solve_partizan_game.hpp) | maspypy/library | specialized: positions whose CGT value is expressible as a number plus a star |  | [game/solve_partizan_game.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/game/solve_partizan_game.hpp) |
