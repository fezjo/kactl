# reeds-sloane

numerical · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the shortest linear feedback shift register (minimal linear recurrence / minimal generating function P(x)/Q(x) = S(x) mod x^N) for a sequence over an arbitrary, possibly composite modulus. It handles each prime-power factor with a generalized Berlekamp-Massey / Reeds-Sloane step and combines coefficients via CRT, running in O(N^2) time.

Also called: berlekamp-massey, minimal linear recurrence, shortest linear recurrence, linear feedback shift register, LFSR, minimal polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__find_linear_rec.hpp](maspypy__find_linear_rec.hpp) | maspypy/library | general |  | [seq/find_linear_rec.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/find_linear_rec.hpp) |
| [maspypy__reeds_sloane.hpp](maspypy__reeds_sloane.hpp) | maspypy/library | general |  | [seq/reeds_sloane.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/reeds_sloane.hpp) |
| [other/ShahjalalShohag__Reeds_Sloane_Algorithm.cpp](other/ShahjalalShohag__Reeds_Sloane_Algorithm.cpp) | ShahjalalShohag/code-library | multi | also: berlekamp-massey, chinese-remainder-theorem, extended-euclidean-algorithm | [Math/Reeds Sloane Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Reeds%20Sloane%20Algorithm.cpp) |
