# hash-map

data-structures · 7 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A hash table mapping keys to values with expected O(1) insertion, lookup and deletion, using open addressing or separate chaining with a fixed or randomized hash. Use it for fast average-case associative lookup when std::unordered_map is too slow or vulnerable to collision attacks.

Also called: hashmap, hash table, hashtable, unordered map, dictionary, open addressing

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__hash-map-variable-length.hpp](NyaanNyaan__hash-map-variable-length.hpp) | NyaanNyaan/library | general |  | [data-structure/hash-map-variable-length.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/hash-map-variable-length.hpp) |
| [NyaanNyaan__hashmap-base.hpp](NyaanNyaan__hashmap-base.hpp) | NyaanNyaan/library | general |  | [hashmap/hashmap-base.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/hashmap/hashmap-base.hpp) |
| [NyaanNyaan__hashmap-chain.hpp](NyaanNyaan__hashmap-chain.hpp) | NyaanNyaan/library | specialized: separate chaining with a fixed compile-time bucket count (default 1<<20), no deletion or resizing |  | [unused/old/hashmap-chain.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/old/hashmap-chain.hpp) |
| [NyaanNyaan__hashmap-open-address.hpp](NyaanNyaan__hashmap-open-address.hpp) | NyaanNyaan/library | specialized: fixed power-of-two bucket array (default 1<<20), no deletion or resizing |  | [unused/old/hashmap-open-address.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/old/hashmap-open-address.hpp) |
| [NyaanNyaan__hashmap-unerasable.hpp](NyaanNyaan__hashmap-unerasable.hpp) | NyaanNyaan/library | specialized: no deletion, optional fixed bucket size, caller-supplied hash function |  | [hashmap/hashmap-unerasable.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/hashmap/hashmap-unerasable.hpp) |
| [NyaanNyaan__hashmap.hpp](NyaanNyaan__hashmap.hpp) | NyaanNyaan/library | general |  | [hashmap/hashmap.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/hashmap/hashmap.hpp) |
| [maspypy__hashmap.hpp](maspypy__hashmap.hpp) | maspypy/library | general |  | [ds/hashmap.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/hashmap.hpp) |
| [other/bqi343__HashMap.h](other/bqi343__HashMap.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/STL (5)/HashMap.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL%20(5)/HashMap.h) |
| [other/bqi343__hashmap_old.h](other/bqi343__hashmap_old.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/STL (5)/hashmap_old.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL%20(5)/hashmap_old.h) |
| [other/dacin21__hash_table.cpp](other/dacin21__hash_table.cpp) | dacin21/dacin21_codebook | specialized: compile-time fixed power-of-two size (log_size), linear probing, caller-provided dummy key, max load factor 0.9 |  | [utility/hash_table.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/utility/hash_table.cpp) |
