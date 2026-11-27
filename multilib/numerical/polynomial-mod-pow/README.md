# polynomial-mod-pow

numerical · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes f(x)^k mod g(x) for polynomials over a finite field using binary exponentiation, reducing after each squaring/multiplication via polynomial division or series reversal and inverse, in O(M(n) log k). Use for fast exponentiation in a polynomial quotient ring, e.g. evaluating powers modulo a characteristic polynomial for linear recurrences.

Also called: polynomial-modular-exponentiation, poly-mod-pow, polynomial-powmod, poly-exponentiation-mod, mod-pow-fps, f^n-mod-g

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__mod-pow.hpp](NyaanNyaan__mod-pow.hpp) | NyaanNyaan/library | general |  | [fps/mod-pow.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/mod-pow.hpp) |
| [maspypy__poly_mod_pow.hpp](maspypy__poly_mod_pow.hpp) | maspypy/library | general |  | [poly/poly_mod_pow.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/poly_mod_pow.hpp) |
| [other/ShahjalalShohag__Sum_of_nCi_over_a_Fixed_Congruence_Class.cpp](other/ShahjalalShohag__Sum_of_nCi_over_a_Fixed_Congruence_Class.cpp) | ShahjalalShohag/code-library | specialized: binomial sums of (1+x)^n only, modulo fixed prime 998244353, folded modulo x^m-1 |  | [Number Theory/Sum of nCi over a Fixed Congruence Class.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Sum%20of%20nCi%20over%20a%20Fixed%20Congruence%20Class.cpp) |
