# impartial-game-solver

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A generic solver for impartial combinatorial games whose states form a DAG: it memoizes each state's Grundy number (nimber) as the mex of its successors' values, and for split games XORs component nimbers via the Sprague-Grundy theorem to decide the winner and retrieve a best move. Each reachable state is evaluated only once, so the cost is proportional to the number of states times their successors, with O(log S) map lookups over S memoized states.

Also called: sprague-grundy, nimber, impartial-game, sg-theorem, grundy-number-solver, mex

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__impartial-game.hpp](NyaanNyaan__impartial-game.hpp) | NyaanNyaan/library | general |  | [game/impartial-game.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/game/impartial-game.hpp) |
