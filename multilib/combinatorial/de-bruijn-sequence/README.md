# de-bruijn-sequence

combinatorial · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Generates a De Bruijn sequence of order n over an alphabet of size k: a cyclic sequence of length k^n in which every length-n string occurs exactly once as a substring. Uses the FKM construction (concatenating Lyndon words), running in O(k^n) time proportional to the output.

Also called: de-bruijn, dseq, fkm, lyndon-word, de-bruijn-cycle, de-bruijn-graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [DeBruijn.h](DeBruijn.h) | kth/kactl | general |  | [content/combinatorial/DeBruijn.h](../../../content/combinatorial/DeBruijn.h) |
| [maspypy__de_bruijn.hpp](maspypy__de_bruijn.hpp) | maspypy/library | specialized: binary alphabet only (k = 2); returns a string of '0'/'1' characters |  | [seq/famous/de_bruijn.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/de_bruijn.hpp) |
| [other/ShahjalalShohag__De_Bruijn_Sequence.cpp](other/ShahjalalShohag__De_Bruijn_Sequence.cpp) | ShahjalalShohag/code-library | general |  | [Strings/De Bruijn Sequence.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/De%20Bruijn%20Sequence.cpp) |
| [other/bqi343__DeBruijnSeq.h](other/bqi343__DeBruijnSeq.h) | bqi343/cp-notebook | general |  | [Implementations/content/combinatorial (11.2)/DeBruijnSeq.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/combinatorial%20(11.2)/DeBruijnSeq.h) |
| [other/brunomaletta__deBrujin.cpp](other/brunomaletta__deBrujin.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/deBrujin.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/deBrujin.cpp) |
