# wavelet-matrix-2d

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A wavelet matrix over compressed y-coordinates augmented with a monoid segment tree at each level (plus x-coordinate compression), answering 2D rectangle count/sum/product aggregate queries on weighted points. Use it for static or incrementally updated 2D range-aggregate queries; rectangle queries take O(log n) and point updates O(log n) to O(log^2 n).

Also called: wavelet matrix with segment tree, segment tree on wavelet matrix, monoid wavelet matrix, 2D wavelet tree, wavelet matrix 2D range query, 2D range aggregate structure

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__segment-tree-on-wavelet-matrix.hpp](NyaanNyaan__segment-tree-on-wavelet-matrix.hpp) | NyaanNyaan/library | general |  | [data-structure-2d/segment-tree-on-wavelet-matrix.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure-2d/segment-tree-on-wavelet-matrix.hpp) |
| [maspypy__wavelet_matrix_2d_range.hpp](maspypy__wavelet_matrix_2d_range.hpp) | maspypy/library | general |  | [ds/wavelet_matrix/wavelet_matrix_2d_range.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/wavelet_matrix/wavelet_matrix_2d_range.hpp) |
