# linear-congruences

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves a system of general linear congruences a_i·x ≡ b_i (mod m_i), including non-coprime moduli and non-unit coefficients, by incrementally merging congruences using gcd and extended Euclid. Returns a solution x and the combined modulus M in O(n log V) extended-Euclid steps.

Also called: general-crt, chinese-remainder-theorem, extended-crt, non-coprime-crt, system-of-congruences, modular-equations

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__linearcongruence.cpp](beet-aizu__linearcongruence.cpp) | beet-aizu/library | general |  | [math/linearcongruence.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/linearcongruence.cpp) |
| [other/ngthanhtrung23__ChineseRemainder.h](other/ngthanhtrung23__ChineseRemainder.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Math/NumberTheory/ChineseRemainder.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/ChineseRemainder.h) |
