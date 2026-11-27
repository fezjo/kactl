# trie

data-structures · 4 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

A trie (prefix tree) stores a set of strings over a fixed alphabet as a tree of shared prefixes, supporting insertion, exact lookup, and prefix-based queries in O(|s|) time per string. Variants add terminal id/count retrieval, deletion by signed multiplicity, or low-memory map-based transitions for sparse large alphabets.

Also called: prefix tree, digital tree, retrieval tree, prefix trie, string trie

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__trie.hpp](NyaanNyaan__trie.hpp) | NyaanNyaan/library | general |  | [string/trie.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/trie.hpp) |
| [beet-aizu__trie.cpp](beet-aizu__trie.cpp) | beet-aizu/library | general |  | [string/trie.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/trie.cpp) |
| [ei1333__trie.hpp](ei1333__trie.hpp) | ei1333/library | general |  | [structure/trie/trie.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/trie/trie.hpp) |
| [maspypy__trie_map.hpp](maspypy__trie_map.hpp) | maspypy/library | general |  | [string/trie_map.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/trie_map.hpp) |
| [other/bqi343__TrieAlpha.h](other/bqi343__TrieAlpha.h) | bqi343/cp-notebook | specialized: lowercase English letters (26-way nodes), fixed array capacity; insert/delete only |  | [Implementations/content/strings (14)/Light/TrieAlpha.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Light/TrieAlpha.h) |
| [other/brunomaletta__trie.cpp](other/brunomaletta__trie.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Strings/trie.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Strings/trie.cpp) |
| [other/indy256__Trie.java](other/indy256__Trie.java) | indy256/codelibrary | specialized: fixed 128-character ASCII alphabet; insertion and sorted printing only |  | [java/strings/Trie.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/strings/Trie.java) |
| [other/kmyk__trie-tree.inc.cpp](other/kmyk__trie-tree.inc.cpp) | kmyk/competitive-programming-library | specialized: 26 uppercase letters (A-Z), generic payload T stored at terminal nodes; shared_ptr-based nodes |  | [old/trie-tree.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/trie-tree.inc.cpp) |
| [other/ngthanhtrung23__trie.h](other/ngthanhtrung23__trie.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [String/trie.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/String/trie.h) |
| [other/potatoesandfrenchfries__Trie.h](other/potatoesandfrenchfries__Trie.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: lowercase 'a'-'z' alphabet only (fixed 26-way branching); counts copies and prefix counts |  | [content/appendix/Trie.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Trie.h) |
