# addition-chain

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

An addition chain builds a target value starting from 1 by adding previously computed values; this computes the minimum chain length (the fewest multiplications needed to compute a power) for every value up to a bound via DP, plus a parent tree to reconstruct the chain. Use it to minimize multiplications in fast exponentiation; the DP runs in O(N^2) for bound N.

Also called: addition chain exponentiation, shortest addition chain, minimal addition chain, exponentiation chain, addition sequence, star chain

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__additionChain.cpp](other/brunomaletta__additionChain.cpp) | brunomaletta/Biblioteca | specialized: fixed bound of 300; hard-coded corrections; parent tree only valid up to 148 |  | [Codigo/Problemas/additionChain.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/additionChain.cpp) |
