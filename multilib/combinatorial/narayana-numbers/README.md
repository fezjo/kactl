# narayana-numbers

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the generalized Narayana number: the count of monotone lattice paths from (0,0) to (a,b) with exactly k turns, evaluated in O(1) as a difference of two products of binomial coefficients. Use for counting k-turn lattice/ballot/Dyck-style paths; requires a >= b and returns 0 otherwise.

Also called: narayana number, generalized narayana, lattice paths with k turns, ballot paths, k-turn paths

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__narayana.hpp](maspypy__narayana.hpp) | maspypy/library | specialized: lattice paths from (0,0) to (a,b) with a >= b and a specified number k of turns, modulo a template mint type |  | [seq/famous/narayana.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/narayana.hpp) |
