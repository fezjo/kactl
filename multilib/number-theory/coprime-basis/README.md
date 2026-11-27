# coprime-basis

number-theory · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Builds a small set of pairwise coprime integers (a coprime basis) that can represent every input number — and any product, quotient, gcd or lcm of inputs — as a product of basis elements raised to integer exponents. Use it to factor numbers or reason about multiplicative structure without full prime factorization; construction and factorization take about O(n^2 log A) time.

Also called: coprime-factorization, prime-basis, gcd-free-basis, pairwise-coprime-basis, multiplicative-basis, factorization-basis

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__coprime_factorization.hpp](maspypy__coprime_factorization.hpp) | maspypy/library | general |  | [nt/coprime_factorization.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/coprime_factorization.hpp) |
| [other/ShahjalalShohag__Prime_Basis.cpp](other/ShahjalalShohag__Prime_Basis.cpp) | ShahjalalShohag/code-library | general |  | [Number Theory/Prime Basis.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Prime%20Basis.cpp) |
| [other/brunomaletta__coprimeBasis.cpp](other/brunomaletta__coprimeBasis.cpp) | brunomaletta/Biblioteca | general | tested: wrong: basis is not coprime in about 35% of random cases | [Codigo/Matematica/coprimeBasis.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/coprimeBasis.cpp) |
