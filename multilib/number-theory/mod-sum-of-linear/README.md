# mod-sum-of-linear

number-theory · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes sum of (a*x+b) mod m over a half-open range [L,R) by subtracting m times the floor sum from the plain arithmetic-progression sum. Use it to sum a modular arithmetic progression with very large bounds; it runs in O(log m) time using 128-bit intermediate arithmetic.

Also called: sum-of-mod-linear, modsum, sum-of-linear-mod, modular-arithmetic-progression-sum, floor-sum-mod, sum-of-(ax+b)-mod-m

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__mod_sum_of_linear.hpp](maspypy__mod_sum_of_linear.hpp) | maspypy/library | general |  | [mod/mod_sum_of_linear.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/mod_sum_of_linear.hpp) |
| [other/ShahjalalShohag__Sum_of_Arithmetic_Progression_Modular_and_Divided.cpp](other/ShahjalalShohag__Sum_of_Arithmetic_Progression_Modular_and_Divided.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: floor-sum | [Number Theory/Sum of Arithmetic Progression Modular and Divided.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Sum%20of%20Arithmetic%20Progression%20Modular%20and%20Divided.cpp) |
| [other/bqi343__ModSum.h](other/bqi343__ModSum.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: lattice-point-count | [Implementations/content/number-theory (11.1)/Modular Arithmetic/ModSum.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Modular%20Arithmetic/ModSum.h) |
