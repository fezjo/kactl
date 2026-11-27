# montgomery-multiplication

number-theory · 5 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Montgomery multiplication is a method for fast modular multiplication that avoids costly division by keeping values in 'Montgomery form' and using shifts. Use it (usually wrapped in a modular integer type) when many multiplications under a fixed odd modulus are needed, e.g. NTT/FFT or cryptography; each operation is O(1) in a few machine-word steps.

Also called: montgomery-reduction, montgomery-modint, modular-multiplication, montgomery-form, redc, fast-modmul

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__arbitrary-montgomery-modint.hpp](NyaanNyaan__arbitrary-montgomery-modint.hpp) | NyaanNyaan/library | general |  | [modint/arbitrary-montgomery-modint.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modint/arbitrary-montgomery-modint.hpp) |
| [NyaanNyaan__montgomery-modint.hpp](NyaanNyaan__montgomery-modint.hpp) | NyaanNyaan/library | general |  | [modint/montgomery-modint.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modint/montgomery-modint.hpp) |
| [NyaanNyaan__simd-montgomery.hpp](NyaanNyaan__simd-montgomery.hpp) | NyaanNyaan/library | specialized: SIMD Montgomery arithmetic only (SSE 128-bit / AVX2 256-bit), requires externally supplied r and modulus vectors; no standalone type or algorithm driver |  | [modint/simd-montgomery.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modint/simd-montgomery.hpp) |
| [ei1333__montgomery-mod-int.hpp](ei1333__montgomery-mod-int.hpp) | ei1333/library | general |  | [math/combinatorics/montgomery-mod-int.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/montgomery-mod-int.hpp) |
| [maspypy__montgomery_modint.hpp](maspypy__montgomery_modint.hpp) | maspypy/library | specialized: odd moduli only, with mod at most 2^(W-2) for the underlying integer width W |  | [mod/montgomery_modint.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/montgomery_modint.hpp) |
| [other/bicsi__Montgomery.h](other/bicsi__Montgomery.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: 32-bit modulus with 64-bit intermediate product; default modulus 998244353; ModInt wrapper supports only +, - and * |  | [content/various/Montgomery.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/various/Montgomery.h) |
