# schoenhage-strassen

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Fast multiplication of big integers (or long polynomials) using recursive FFT/IFFT over a Fermat ring, running in O(n log n log log n) time. Use it for very large operands where Karatsuba or ordinary NTT is too slow; the radix-2 implementation is complete while the radix-3 version is only an unfinished skeleton.

Also called: schonhage-strassen, schönhage-strassen, fast-integer-multiplication, fft-multiplication, fermat-ring-multiplication, bigint-multiplication

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__schoenhage-strassen-radix2.hpp](NyaanNyaan__schoenhage-strassen-radix2.hpp) | NyaanNyaan/library | specialized: multiplication modulo x^(2^n)+1 in Fermat rings, with radix-2 power-of-two sizes |  | [ntt/schoenhage-strassen-radix2.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/schoenhage-strassen-radix2.hpp) |
| [NyaanNyaan__schoenhage_strassen_radix3.hpp](NyaanNyaan__schoenhage_strassen_radix3.hpp) | NyaanNyaan/library | general |  | [unused/develop/schoenhage_strassen_radix3.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/develop/schoenhage_strassen_radix3.hpp) |
