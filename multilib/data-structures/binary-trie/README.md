# binary-trie

data-structures · 5 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A binary trie (XOR trie) maintains a multiset of fixed-width integers, often with a lazily applied global XOR mask. It supports insert/delete, count/membership, min and max XOR, k-th smallest and rank (count of keys whose XOR with a value is below a bound), each in O(B) time for B-bit keys. Use it for maximum-XOR-pair queries and ordered-multiset operations under XOR masks.

Also called: xor-trie, binary trie, xor trie, bit trie, misof tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__binary-trie.hpp](NyaanNyaan__binary-trie.hpp) | NyaanNyaan/library | general |  | [data-structure/binary-trie.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/binary-trie.hpp) |
| [beet-aizu__binarytrie.cpp](beet-aizu__binarytrie.cpp) | beet-aizu/library | general |  | [datastructure/binarytrie.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/binarytrie.cpp) |
| [ei1333__binary-trie.hpp](ei1333__binary-trie.hpp) | ei1333/library | general |  | [structure/trie/binary-trie.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/trie/binary-trie.hpp) |
| [maspypy__binary_trie.hpp](maspypy__binary_trie.hpp) | maspypy/library | general |  | [ds/binary_trie.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/binary_trie.hpp) |
| [maspypy__binary_trie_compressed.hpp](maspypy__binary_trie_compressed.hpp) | maspypy/library | general |  | [ds/binary_trie_compressed.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/binary_trie_compressed.hpp) |
| [other/ShahjalalShohag__Trie.cpp](other/ShahjalalShohag__Trie.cpp) | ShahjalalShohag/code-library | specialized: 31-bit int values only; XOR-based max/min and count-less-than queries |  | [Data Structures/Trie.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Trie.cpp) |
| [other/bqi343__Trie__14.1_.h](other/bqi343__Trie__14.1_.h) | bqi343/cp-notebook | specialized: binary alphabet (integers), fixed bit width MXBIT; only insertion/deletion and maximum-xor queries |  | [Implementations/content/strings (14)/Light/Trie (14.1).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Light/Trie%20(14.1).h) |
| [other/ngthanhtrung23__BinaryTrie.h](other/ngthanhtrung23__BinaryTrie.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/BinaryTrie.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/BinaryTrie.h) |
