# arbitrary-mod-convolution

number-theory · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Multiplies two polynomials modulo an arbitrary integer modulus in O(n log n) by running NTT under three fixed friendly primes and reconstructing coefficients with Garner CRT. Use when the target modulus is not NTT-friendly but exact modular products are needed.

Also called: arbitrary mod convolution, ntt arbitrary modulus, garner convolution, crt convolution, polynomial multiplication arbitrary mod, convolution arbitrary mod

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__arbitrary-ntt.hpp](NyaanNyaan__arbitrary-ntt.hpp) | NyaanNyaan/library | specialized: three fixed NTT primes (167772161, 469762049, 754974721); output modulo an arbitrary int or exact u128 |  | [ntt/arbitrary-ntt.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/arbitrary-ntt.hpp) |
| [beet-aizu__garner.cpp](beet-aizu__garner.cpp) | beet-aizu/library | specialized: exactly three fixed NTT primes; reconstructs coefficients modulo an arbitrary runtime MOD | tested: ok; speed: 1.76x kactl time (convolution_2); simplicity vs kactl (two model judgements): more complicated/same | [convolution/garner.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/convolution/garner.cpp) |
| [other/kmyk__number_theoretic_transformation_with_garner.hpp](other/kmyk__number_theoretic_transformation_with_garner.hpp) | kmyk/competitive-programming-library | specialized: polynomial convolution for non-Proth-prime moduli via three fixed NTT primes and Garner reconstruction, with a naive fallback for size at most 32 | tested: ok; speed: 2.11x kactl time (convolution_0); simplicity vs kactl (two model judgements): more complicated/more complicated | [modulus/number_theoretic_transformation_with_garner.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/number_theoretic_transformation_with_garner.hpp) |
