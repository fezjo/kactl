# mobius-function

number-theory · 4 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the Möbius function μ(n) for all n up to a limit, usually with a linear sieve over smallest prime factors (O(N)), with variants using a divisor Möbius transform, trial division, or a segmented sieve for ranges. The produced values are used with Möbius inversion for coprimality and divisor counting.

Also called: mobius, mobius-sieve, mu-function, moebius, mobius-table, mobius-function-sieve

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__moebius.cpp](beet-aizu__moebius.cpp) | beet-aizu/library | specialized: integer Möbius function up to n only |  | [math/moebius.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/moebius.cpp) |
| [ei1333__moebius-mu-table.hpp](ei1333__moebius-mu-table.hpp) | ei1333/library | general |  | [math/number-theory/moebius-mu-table.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/moebius-mu-table.hpp) |
| [maspypy__array_on_divisors.hpp](maspypy__array_on_divisors.hpp) | maspypy/library | multi | multi-purpose file, main folder: divisor-zeta-transform | [nt/array_on_divisors.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/array_on_divisors.hpp) |
| [maspypy__mobius_table.hpp](maspypy__mobius_table.hpp) | maspypy/library | general |  | [nt/mobius_table.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/mobius_table.hpp) |
| [other/ShahjalalShohag__Mobius_Function.cpp](other/ShahjalalShohag__Mobius_Function.cpp) | ShahjalalShohag/code-library | general | contest problem solution | [Number Theory/Mobius Function.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Mobius%20Function.cpp) |
| [other/brunomaletta__crivo.cpp](other/brunomaletta__crivo.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: sieve-of-eratosthenes | [Codigo/Matematica/crivo.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/crivo.cpp) |
| [other/spaghetti-source__mobius_mu.cc](other/spaghetti-source__mobius_mu.cc) | spaghetti-source/algorithm | multi | also: segmented-prime-sieve | [number_theory/mobius_mu.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/number_theory/mobius_mu.cc) |
