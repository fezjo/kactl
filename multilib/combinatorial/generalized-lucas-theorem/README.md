# generalized-lucas-theorem

combinatorial · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes binomial coefficients C(n,k) modulo an arbitrary, possibly composite modulus by factorizing it into prime powers, evaluating C modulo each prime power with a generalized Lucas theorem (p-free factorials / Legendre's formula or discrete logarithms), and recombining residues via CRT. Use it when the modulus is not prime; once the modulus is factored, a query costs roughly O(m + log m log n), i.e. O(log_p n) work per prime-power factor plus CRT.

Also called: generalized lucas, lucas theorem for composite modulus, binomial mod arbitrary modulus, binomial coefficient modulo composite, binomial mod prime power, C(n,k) mod m

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__arbitrary-mod-binomial.hpp](NyaanNyaan__arbitrary-mod-binomial.hpp) | NyaanNyaan/library | general |  | [modulo/arbitrary-mod-binomial.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/arbitrary-mod-binomial.hpp) |
| [maspypy__binomial.hpp](maspypy__binomial.hpp) | maspypy/library | general |  | [mod/binomial.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/binomial.hpp) |
| [other/ShahjalalShohag__nCr_Modulo_Any_Mod.cpp](other/ShahjalalShohag__nCr_Modulo_Any_Mod.cpp) | ShahjalalShohag/code-library | general |  | [Number Theory/nCr Modulo Any Mod.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/nCr%20Modulo%20Any%20Mod.cpp) |
| [other/brunomaletta__binomial.cpp](other/brunomaletta__binomial.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/binomial.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/binomial.cpp) |
| [other/hockyy__Lucas.h](other/hockyy__Lucas.h) | hockyy/kactl (adds an algorithm kactl lacks) | general |  | [content/number-theory/Lucas.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/number-theory/Lucas.h) |
