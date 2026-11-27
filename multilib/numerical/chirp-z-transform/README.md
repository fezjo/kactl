# chirp-z-transform

numerical · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

The Chirp-Z transform (Bluestein's algorithm) evaluates a polynomial at points forming a geometric progression by rewriting the evaluations as a convolution, which is then computed with an FFT/NTT. Use it for fast multipoint evaluation on geometric points in O(n log n) time; the inverse form interpolates a polynomial from such values.

Also called: bluestein, bluesteins-algorithm, chirp-z, geometric-progression-evaluation, multipoint-evaluation-geometric, polynomial-evaluation-geometric-points

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__chirp-z.hpp](NyaanNyaan__chirp-z.hpp) | NyaanNyaan/library | general |  | [ntt/chirp-z.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/chirp-z.hpp) |
| [other/bqi343__ChirpZ.h](other/bqi343__ChirpZ.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Polynomials/ChirpZ.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/ChirpZ.h) |
| [other/brunomaletta__chirpz.cpp](other/brunomaletta__chirpz.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Matematica/chirpz.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/chirpz.cpp) |
