# polynomial-prefix-product

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes all prefix products f[0]*f[1]*...*f[k-1] of a sequence of polynomials (also works for matrices whose entries are polynomials) using divide-and-conquer/doubling together with multipoint evaluation and interpolation. Use when repeated convolution or matrix-polynomial multiplication would be too slow; runs in about O(M(D) log D) for total degree D (plus matrix-multiplication cost in the matrix case).

Also called: product-of-polynomials, prefix-product-of-polynomials, polynomial-product-tree, product-of-polynomial-sequence, polynomial-matrix-prefix-product, online-polynomial-product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__polynomial-matrix-prefix-prod.hpp](NyaanNyaan__polynomial-matrix-prefix-prod.hpp) | NyaanNyaan/library | specialized: square polynomial matrices evaluated at integer points; prefix products only |  | [matrix/polynomial-matrix-prefix-prod.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/polynomial-matrix-prefix-prod.hpp) |
| [maspypy__prefix_product_of_poly.hpp](maspypy__prefix_product_of_poly.hpp) | maspypy/library | general |  | [poly/prefix_product_of_poly.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/prefix_product_of_poly.hpp) |
