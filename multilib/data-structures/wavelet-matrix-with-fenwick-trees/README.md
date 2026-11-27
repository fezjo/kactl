# wavelet-matrix-with-fenwick-trees

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A static wavelet matrix whose levels each store a Fenwick tree, supporting point additions at (x, y) and sum queries over points with x in [l, r) and y < upper. Useful for dynamic weighted 2D orthogonal range sums when coordinates are fixed; each update or query touches one Fenwick tree per level for O(log^2 n) time.

Also called: fenwick-wavelet-matrix, bit-on-wavelet-matrix, wavelet-matrix, wavelet-matrix-range-sum, dynamic-wavelet-matrix, 2d-range-sum-with-updates, wavelet matrix point add rectangle sum, dynamic wavelet matrix

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fenwick-tree-on-wavelet-matrix.hpp](NyaanNyaan__fenwick-tree-on-wavelet-matrix.hpp) | NyaanNyaan/library | specialized: additive (sum) values only via += and T(); static set of 2D points fixed at build time |  | [data-structure-2d/fenwick-tree-on-wavelet-matrix.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure-2d/fenwick-tree-on-wavelet-matrix.hpp) |
| [ei1333__wavelet-matrix-point-add-rectangle-sum.hpp](ei1333__wavelet-matrix-point-add-rectangle-sum.hpp) | ei1333/library | general |  | [structure/wavelet/wavelet-matrix-point-add-rectangle-sum.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/wavelet/wavelet-matrix-point-add-rectangle-sum.hpp) |
