# polya-enumeration-theorem

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Applies Burnside's lemma / Polya enumeration to count the distinct k-colorings of an n-cycle (necklaces) under rotation, modulo MOD, using sum_{d|n} phi(d)*k^(n/d)/n. Requires the prime factorization of n; the divisor sum is fast (one modular exponentiation per divisor).

Also called: burnside-lemma, necklace-counting, counting-necklaces, cycle-colorings, polya-counting, burnside

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__polya-enumeration.inc.cpp](other/kmyk__polya-enumeration.inc.cpp) | kmyk/competitive-programming-library | specialized: cycle/necklace colorings under rotation only; requires prime factorization of n |  | [old/polya-enumeration.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/polya-enumeration.inc.cpp) |
