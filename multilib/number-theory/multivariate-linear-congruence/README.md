# multivariate-linear-congruence

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves the linear congruence a1*x1 + ... + an*xn ≡ b (mod m) for integer solutions, using prefix gcds to test solvability and extended Euclid back-substitution to construct one solution vector (each x_i reduced modulo m). Use it when solving a single linear Diophantine congruence in several unknowns; it runs in O(n log m) time.

Also called: linear congruence, linear congruence equation in n variables, linear Diophantine congruence, system of linear congruences, extgcd, Bezout

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__congruence.h](other/ngthanhtrung23__congruence.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Math/NumberTheory/congruence.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/congruence.h) |
