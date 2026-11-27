# bigint

number-theory · 4 at the top level (kactl / tier 1) · 9 in `other/` (tier 2)

A signed arbitrary-precision integer type that stores digits in a large base (e.g. 10^9 or 2^32) and supports comparison, addition, subtraction, multiplication, division and square root. Use it when values exceed native integer ranges, such as exact arithmetic, huge factorials or combinatorics; addition is linear in the number of limbs, while multiplication ranges from O(n^2) schoolbook to O(n log n) with Karatsuba/NTT/FFT.

Also called: big-integer, bignum, arbitrary-precision, multiple-precision, big number, big integers

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__bigint-binary.hpp](NyaanNyaan__bigint-binary.hpp) | NyaanNyaan/library | general |  | [math/bigint-binary.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/bigint-binary.hpp) |
| [NyaanNyaan__bigint.hpp](NyaanNyaan__bigint.hpp) | NyaanNyaan/library | general |  | [math/bigint.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/bigint.hpp) |
| [maspypy__base.hpp](maspypy__base.hpp) | maspypy/library | general |  | [bigint/base.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/bigint/base.hpp) |
| [maspypy__binary.hpp](maspypy__binary.hpp) | maspypy/library | general |  | [bigint/binary.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/bigint/binary.hpp) |
| [other/ShahjalalShohag__BigInt.cpp](other/ShahjalalShohag__BigInt.cpp) | ShahjalalShohag/code-library | general |  | [Miscellaneous/BigInt.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/BigInt.cpp) |
| [other/bqi343__BigInt.h](other/bqi343__BigInt.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Arithmetic/BigInt.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Arithmetic/BigInt.h) |
| [other/bqi343__bigint_old.h](other/bqi343__bigint_old.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Arithmetic/bigint_old.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Arithmetic/bigint_old.h) |
| [other/dacin21__bignum.hpp](other/dacin21__bignum.hpp) | dacin21/dacin21_codebook | multi | also: fixed-size-bigint | [lp/bignum.hpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/lp/bignum.hpp) |
| [other/dacin21__lowdim_lp.cpp](other/dacin21__lowdim_lp.cpp) | dacin21/dacin21_codebook | multi | multi-purpose file, main folder: linear-programming | [geometry/lowdim_lp.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/geometry/lowdim_lp.cpp) |
| [other/indy256__bigint.cpp](other/indy256__bigint.cpp) | indy256/codelibrary | general |  | [cpp/numeric/bigint.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numeric/bigint.cpp) |
| [other/ngthanhtrung23__bigint.h](other/ngthanhtrung23__bigint.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Math/bigint.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/bigint.h) |
| [other/potatoesandfrenchfries__BigInt.h](other/potatoesandfrenchfries__BigInt.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: base 10^9; division only by |m| less than 2^31, no big-by-big division |  | [content/appendix/BigInt.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BigInt.h) |
| [other/spaghetti-source__bigint.cc](other/spaghetti-source__bigint.cc) | spaghetti-source/algorithm | general |  | [math/bigint.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/bigint.cc) |
