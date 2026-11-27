# lucas-theorem

combinatorial · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes binomial coefficients C(n,k) modulo a prime p using Lucas' theorem: write n and k in base p and multiply the digit-wise binomials C(n_i, k_i). Use it when n and k are huge but p is small; each query costs O(log_p n) after O(p) factorial/inverse-factorial precomputation.

Also called: lucas, lucas theorem, binomial mod prime, nCr modulo prime, choose mod p, C(n,k) mod p

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__binomialModPrime.h](other/SathvikKuthuru__binomialModPrime.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | general |  | [content/combinatorial/binomialModPrime.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/combinatorial/binomialModPrime.h) |
| [other/ShahjalalShohag__Lucas_Theorem.cpp](other/ShahjalalShohag__Lucas_Theorem.cpp) | ShahjalalShohag/code-library | specialized: fixed prime modulus 1e6+3 |  | [Number Theory/Lucas Theorem.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Lucas%20Theorem.cpp) |
| [other/hockyy__ShortLucas.h](other/hockyy__ShortLucas.h) | hockyy/kactl (adds an algorithm kactl lacks) | general |  | [content/number-theory/ShortLucas.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/number-theory/ShortLucas.h) |
