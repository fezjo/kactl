# cyclotomic-polynomial

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the N-th cyclotomic polynomial Φ_N(x) modulo a prime (via Möbius inversion, Φ_N = ∏_{d|N}(x^d−1)^{μ(N/d)}) and factors x^N−1 into its cyclotomic factors. Uses NTT-based polynomial multiply/divide, running in about O(N log² N).

Also called: cyclotomic-polynomials, cyclotomic, phi-n-polynomial, minimal-polynomial-of-roots-of-unity, factor-x^n-minus-1, mobius-inversion-polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Polynomial_Factorization.cpp](other/ShahjalalShohag__Polynomial_Factorization.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 998244353 and precomputed data only up to N = 1.1e5 |  | [Math/Polynomial Factorization.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Polynomial%20Factorization.cpp) |
