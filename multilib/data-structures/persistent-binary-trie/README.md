# persistent-binary-trie

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A binary trie whose updates copy the nodes along the changed path, so every earlier version stays queryable. Use it for persistent sets and for max-/min-xor or range-xor queries across versions; each insert, delete or query takes O(K) time for K-bit integers.

Also called: persistent trie, persistent xor trie, functional binary trie, range max xor trie, chairman trie

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__persistent-binary-trie.hpp](ei1333__persistent-binary-trie.hpp) | ei1333/library | general |  | [structure/trie/persistent-binary-trie.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/trie/persistent-binary-trie.hpp) |
| [other/ShahjalalShohag__Persistent_Trie.cpp](other/ShahjalalShohag__Persistent_Trie.cpp) | ShahjalalShohag/code-library | specialized: binary alphabet (integers), K=15 bits; range maximum-xor queries with point versions |  | [Data Structures/Persistent Trie.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Persistent%20Trie.cpp) |
