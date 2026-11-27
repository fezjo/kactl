# prufer-code

graph · 2 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Encodes a labeled tree on n vertices as a Prüfer sequence of length n-2 and reconstructs the tree from that sequence. Both directions run in O(n) time using degree counts and a scan for the smallest leaf; it is used for canonical tree representation, random labeled-tree generation, and counting trees.

Also called: prufer-sequence, prufer, labeled-tree-encoding, tree-to-prufer, prufer-decoder

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__pruefer-code.hpp](NyaanNyaan__pruefer-code.hpp) | NyaanNyaan/library | specialized: decodes Prüfer sequences for labeled trees with n >= 3 |  | [tree/pruefer-code.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/pruefer-code.hpp) |
| [maspypy__prufer_code.hpp](maspypy__prufer_code.hpp) | maspypy/library | general |  | [graph/prufer_code.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/prufer_code.hpp) |
| [other/ShahjalalShohag__Prufer_Code.cpp](other/ShahjalalShohag__Prufer_Code.cpp) | ShahjalalShohag/code-library | specialized: 0-indexed labeled trees with hard-coded maximum N = 3e5+9; smallest-leaf rule |  | [Graph Theory/Prufer Code.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Prufer%20Code.cpp) |
| [other/brunomaletta__prufer.cpp](other/brunomaletta__prufer.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/prufer.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/prufer.cpp) |
| [other/indy256__PruferCode.java](other/indy256__PruferCode.java) | indy256/codelibrary | general |  | [java/combinatorics/PruferCode.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/combinatorics/PruferCode.java) |
| [other/spaghetti-source__prufer_code.cc](other/spaghetti-source__prufer_code.cc) | spaghetti-source/algorithm | general |  | [graph/prufer_code.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/prufer_code.cc) |
