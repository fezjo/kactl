# bitset

data-structures · 5 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A bitset packs a fixed- or variable-length sequence of bits into machine words, supporting bit access, set/reset/flip, popcount, bitwise operations, and range operations in O(N/64) time. Variants add rank queries or fast successor/predecessor scans; use it for dense boolean sets, fast subset operations, and compact membership tests.

Also called: bit-vector, bit-array, bitmask, dynamic-bitset, bit-packed-set, bitvector

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__bitset-find-prev.hpp](NyaanNyaan__bitset-find-prev.hpp) | NyaanNyaan/library | specialized: fixed compile-time size (std::bitset wrapper); only predecessor (find_prev/find_last) queries added |  | [misc/bitset-find-prev.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/misc/bitset-find-prev.hpp) |
| [NyaanNyaan__dynamic-bitset.hpp](NyaanNyaan__dynamic-bitset.hpp) | NyaanNyaan/library | general |  | [data-structure/dynamic-bitset.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/dynamic-bitset.hpp) |
| [beet-aizu__bitvector.cpp](beet-aizu__bitvector.cpp) | beet-aizu/library | general |  | [datastructure/bitvector.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/bitvector.cpp) |
| [maspypy__bit_array.hpp](maspypy__bit_array.hpp) | maspypy/library | general |  | [ds/bit_array.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/bit_array.hpp) |
| [maspypy__bit_vector.hpp](maspypy__bit_vector.hpp) | maspypy/library | specialized: rank queries only (count of ones/zeros in prefix or range); no select operation; read-only after build |  | [ds/bit_vector.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/bit_vector.hpp) |
| [other/ShahjalalShohag__Bitset_Custom.cpp](other/ShahjalalShohag__Bitset_Custom.cpp) | ShahjalalShohag/code-library | general |  | [Miscellaneous/Bitset Custom.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Bitset%20Custom.cpp) |
| [other/bqi343__Bset.h](other/bqi343__Bset.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/STL (5)/Bset.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL%20(5)/Bset.h) |
