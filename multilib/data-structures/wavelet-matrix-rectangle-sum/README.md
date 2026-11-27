# wavelet-matrix-rectangle-sum

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A static weighted wavelet matrix that answers rectangle-sum queries over points (i, v[i]) carrying weights: it returns the total weight D with l <= i < r and lower <= v[i] < upper in O(MAXLOG) time. Building takes O(n * MAXLOG) time and space using a per-level prefix-sum array over permuted weights; use it for 2D weighted orthogonal range sums on a fixed sequence (a compressed wrapper handles arbitrary comparable value types).

Also called: weighted wavelet matrix, wavelet matrix with weights, rectangle sum wavelet matrix, WM rectangle sum, weighted range sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__wavelet-matrix-rectangle-sum.hpp](ei1333__wavelet-matrix-rectangle-sum.hpp) | ei1333/library | general |  | [structure/wavelet/wavelet-matrix-rectangle-sum.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/wavelet/wavelet-matrix-rectangle-sum.hpp) |
