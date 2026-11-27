# wavelet-tree

data-structures · 2 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

A static wavelet tree over an integer array answers range k-th smallest (quantile), frequency, and range-counting queries in O(log sigma) time, where sigma is the value domain size. Use it when the array is fixed and you need order statistics or range counting; build time and space are O(n log sigma).

Also called: wavelet matrix, range kth smallest, order statistics, quantile query, static range counting, rank select

| file | source | scope | notes | original |
|---|---|---|---|---|
| [WaveletTree.h](WaveletTree.h) | kth/kactl | general |  | [content/data-structures/WaveletTree.h](../../../content/data-structures/WaveletTree.h) |
| [ei1333__wavelet-tree.hpp](ei1333__wavelet-tree.hpp) | ei1333/library | general |  | [structure/wavelet/wavelet-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/wavelet/wavelet-tree.hpp) |
| [other/ShahjalalShohag__Wavelet_Tree.cpp](other/ShahjalalShohag__Wavelet_Tree.cpp) | ShahjalalShohag/code-library | specialized: int arrays only, fixed MAXN=3e5 and value range -1e9 to 1e9, 1-indexed |  | [Data Structures/Wavelet Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Wavelet%20Tree.cpp) |
| [other/bqi343__Wavelet.h](other/bqi343__Wavelet.h) | bqi343/cp-notebook | specialized: k-th order statistic queries only; values restricted to [0, SZ) with SZ a fixed power of two |  | [Implementations/content/data-structures/1D Range Queries (9.2)/Wavelet.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/Wavelet.h) |
| [other/brunomaletta__waveletTree.cpp](other/brunomaletta__waveletTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/waveletTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/waveletTree.cpp) |
| [other/dacin21__wavelet_tree.cpp](other/dacin21__wavelet_tree.cpp) | dacin21/dacin21_codebook | general |  | [trees/wavelet_tree.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/trees/wavelet_tree.cpp) |
| [other/indy256__WaveletTree.java](other/indy256__WaveletTree.java) | indy256/codelibrary | general |  | [java/structures/WaveletTree.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/WaveletTree.java) |
| [other/indy256__wavelet_tree.cpp](other/indy256__wavelet_tree.cpp) | indy256/codelibrary | general |  | [cpp/structures/wavelet_tree.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/wavelet_tree.cpp) |
