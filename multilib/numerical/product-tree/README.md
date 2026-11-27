# product-tree

numerical · 3 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds a balanced binary tree of polynomial products by repeatedly multiplying adjacent pairs (divide and conquer), returning either the final product or the whole tree. Use to multiply a list of polynomials/FPS in O(n log^2 n) time — e.g. compute ∏(x − x_i) and the subproduct tree for fast multipoint evaluation, or the linear-factor product ∏(1 − a_i x) via NTT doubling.

Also called: subproduct-tree, product of polynomials, multiply all polynomials, convolution-all, polynomial product tree, FPS product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fps-utility.hpp](NyaanNyaan__fps-utility.hpp) | NyaanNyaan/library | general |  | [fps/fps-utility.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-utility.hpp) |
| [ei1333__subproduct-tree.hpp](ei1333__subproduct-tree.hpp) | ei1333/library | general |  | [math/fps/subproduct-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/subproduct-tree.hpp) |
| [maspypy__convolution_all.hpp](maspypy__convolution_all.hpp) | maspypy/library | multi | also: product-of-linear-factors, ntt-doubling | [poly/convolution_all.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution_all.hpp) |
| [other/brunomaletta__multipointEvaluation.cpp](other/brunomaletta__multipointEvaluation.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: multipoint-evaluation | [Codigo/Matematica/multipointEvaluation.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/multipointEvaluation.cpp) |
