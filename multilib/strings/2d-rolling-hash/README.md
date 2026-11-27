# 2d-rolling-hash

strings · 3 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A two-dimensional rolling (polynomial) hash that preprocesses a grid into prefix hashes so the hash of any rectangular submatrix can be retrieved in O(1) time. Use it to test equality of subrectangles of a character matrix or grid, e.g. for 2D pattern matching; building the table takes O(nm) time and space.

Also called: 2d-hash, 2d-prefix-hash, matrix-hash, 2d-polynomial-hash, subrectangle-hash, grid-hashing

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__rolling-hash-2d.hpp](NyaanNyaan__rolling-hash-2d.hpp) | NyaanNyaan/library | general |  | [string/rolling-hash-2d.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/rolling-hash-2d.hpp) |
| [beet-aizu__rectanglehash.cpp](beet-aizu__rectanglehash.cpp) | beet-aizu/library | general |  | [string/rectanglehash.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/rectanglehash.cpp) |
| [maspypy__rolling_hash_2d.hpp](maspypy__rolling_hash_2d.hpp) | maspypy/library | general |  | [string/rolling_hash_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/rolling_hash_2d.hpp) |
| [other/ShahjalalShohag__String_Hashing_2D.cpp](other/ShahjalalShohag__String_Hashing_2D.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 998244353, bases 3731 and 2999, lowercase letters only |  | [Strings/String Hashing 2D.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/String%20Hashing%202D.cpp) |
