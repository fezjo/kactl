# polynomial-hash

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

An algebraic hash value type holding an array of BASE_NUM components modulo 2^61-1, with addition, subtraction, multiplication, powers, and random basis generation. Use it for randomized equality checks and polynomial/matrix hashing with collision probability about 2^(-61·BASE_NUM); each arithmetic operation costs O(BASE_NUM).

Also called: rolling-hash, string-hash, random-hash, modular-hash, hashing, zobrist-hashing

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__internal-hash.hpp](NyaanNyaan__internal-hash.hpp) | NyaanNyaan/library | specialized: modulus 2^61-1 with an array of BASE_NUM components |  | [internal/internal-hash.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/internal/internal-hash.hpp) |
