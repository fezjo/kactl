# wavelet-matrix

data-structures · 5 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

A wavelet matrix is a succinct static data structure over an integer-alphabet sequence supporting access, rank/select, k-th smallest/largest, range frequency and predecessor/successor queries. Build takes O(n log sigma) time and space, with O(log sigma) per query; variants trade succinctness for speed or add monoid range-product queries.

Also called: wavelet tree, range kth smallest, range quantile, range frequency, rank select, static range counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__wavelet-matrix.hpp](NyaanNyaan__wavelet-matrix.hpp) | NyaanNyaan/library | general |  | [data-structure-2d/wavelet-matrix.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure-2d/wavelet-matrix.hpp) |
| [beet-aizu__waveletmatrix.cpp](beet-aizu__waveletmatrix.cpp) | beet-aizu/library | general |  | [datastructure/waveletmatrix.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/waveletmatrix.cpp) |
| [ei1333__wavelet-matrix.hpp](ei1333__wavelet-matrix.hpp) | ei1333/library | general |  | [structure/wavelet/wavelet-matrix.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/wavelet/wavelet-matrix.hpp) |
| [maspypy__wavelet_matrix.hpp](maspypy__wavelet_matrix.hpp) | maspypy/library | general |  | [ds/wavelet_matrix/wavelet_matrix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/wavelet_matrix/wavelet_matrix.hpp) |
| [maspypy__wavelet_matrix_old.hpp](maspypy__wavelet_matrix_old.hpp) | maspypy/library | general |  | [ds/wavelet_matrix/wavelet_matrix_old.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/wavelet_matrix/wavelet_matrix_old.hpp) |
| [other/ShahjalalShohag__Number_of_Palindromes_in_Range.cpp](other/ShahjalalShohag__Number_of_Palindromes_in_Range.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: palindrome-range-count | [Strings/Number of Palindromes in Range.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Number%20of%20Palindromes%20in%20Range.cpp) |
| [other/dacin21__wavelet_matrix.cpp](other/dacin21__wavelet_matrix.cpp) | dacin21/dacin21_codebook | general |  | [trees/wavelet_matrix.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/trees/wavelet_matrix.cpp) |
| [other/kmyk__wavelet_matrix.hpp](other/kmyk__wavelet_matrix.hpp) | kmyk/competitive-programming-library | general |  | [data_structure/wavelet_matrix.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/data_structure/wavelet_matrix.hpp) |
| [other/ngthanhtrung23__WaveletMatrix.h](other/ngthanhtrung23__WaveletMatrix.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/WaveletMatrix.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/WaveletMatrix.h) |
| [other/spaghetti-source__wavelet_matrix.cc](other/spaghetti-source__wavelet_matrix.cc) | spaghetti-source/algorithm | specialized: fixed alphabet 2^16 (BIT=16); rank and select only |  | [data_structure/wavelet_matrix.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/wavelet_matrix.cc) |
