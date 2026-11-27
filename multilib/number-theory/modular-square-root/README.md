# modular-square-root

number-theory · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds x such that x^2 = a (mod p) for a prime p, or reports that no such x exists (a is a quadratic non-residue). Implementations use Tonelli-Shanks or Cipolla's algorithm in expected O(log^2 p) time.

Also called: sqrtmod, modsqrt, tonelli-shanks, cipolla, quadratic residue, square root modulo prime

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__sqrt.cpp](beet-aizu__sqrt.cpp) | beet-aizu/library | specialized: prime modulus only, randomized Tonelli-Shanks non-residue search |  | [mod/sqrt.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/mod/sqrt.cpp) |
| [maspypy__mod_sqrt.hpp](maspypy__mod_sqrt.hpp) | maspypy/library | general |  | [mod/mod_sqrt.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/mod_sqrt.hpp) |
