# dynamic-wavelet-matrix

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A wavelet matrix augmented with point updates, so range k-th smallest, frequency/counting and (in some variants) monoid range-sum queries work on a changing sequence. Use when elements are inserted, deleted or activated/deactivated over time; per-operation cost is about O(log^2 n).

Also called: wavelet matrix with updates, dynamic wavelet tree, updateable wavelet matrix, wavelet tree with updates, fully dynamic wavelet matrix

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__dynamic-wavelet-matrix.hpp](NyaanNyaan__dynamic-wavelet-matrix.hpp) | NyaanNyaan/library | general |  | [unused/develop/dynamic-wavelet-matrix.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/develop/dynamic-wavelet-matrix.hpp) |
| [other/dacin21__wavelet_matrix_updates.cpp](other/dacin21__wavelet_matrix_updates.cpp) | dacin21/dacin21_codebook | general |  | [trees/wavelet_matrix_updates.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/trees/wavelet_matrix_updates.cpp) |
