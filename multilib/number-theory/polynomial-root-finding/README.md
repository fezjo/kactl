# polynomial-root-finding

number-theory · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds all roots of a polynomial over a prime finite field using the randomized Cantor-Zassenhaus algorithm. It isolates linear factors with gcd(f, x^p - x) and recursively splits higher-degree factors using random shifts, running in expected polynomial time.

Also called: find-roots, polynomial-roots, roots-of-polynomial, cantor-zassenhaus, finite-field-roots, root-finding

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__root-finding.hpp](NyaanNyaan__root-finding.hpp) | NyaanNyaan/library | specialized: polynomials over a prime finite field (mint) |  | [fps/root-finding.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/root-finding.hpp) |
| [maspypy__find_roots_of_polynomial.hpp](maspypy__find_roots_of_polynomial.hpp) | maspypy/library | specialized: odd prime modulus finite fields; returns roots only, not a full factorization |  | [poly/find_roots_of_polynomial.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/find_roots_of_polynomial.hpp) |
