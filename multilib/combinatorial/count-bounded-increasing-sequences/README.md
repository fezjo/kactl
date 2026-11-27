# count-bounded-increasing-sequences

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of strictly increasing integer sequences a_i satisfying per-position bounds l_i <= a_i <= u_i, by transforming the bounds into a monotone corridor and evaluating a binomial/lattice-path determinant with NTT-accelerated middle products. Use it for constrained increasing-sequence counting modulo a prime; it runs in near-linear time in the value range using NTT convolutions (small cases use a direct O(n·m) path).

Also called: bounded increasing sequences, counting bounded increasing sequences, lattice path determinant count, binomial determinant, constrained increasing sequence count, LGV determinant counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__count-bounded-increasing-sequences.hpp](ei1333__count-bounded-increasing-sequences.hpp) | ei1333/library | general |  | [math/combinatorics/count-bounded-increasing-sequences.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/count-bounded-increasing-sequences.hpp) |
