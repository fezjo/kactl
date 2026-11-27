# composed-product

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the composed product (Kronecker product) of two polynomials: given f = ∏(1 − a_i x) and g = ∏(1 − b_j x), it returns ∏_{i,j}(1 − a_i b_j x), the polynomial whose roots are all pairwise products of the roots. Use it to multiply root sets elementwise; it converts both inputs to power sums of their roots via sum_of_pow and back in O(nm log(nm)).

Also called: composition product, Kronecker product of polynomials, polynomial composed product, root product polynomial, composed multiplication, product of roots

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__composed_product.hpp](maspypy__composed_product.hpp) | maspypy/library | general |  | [poly/composed_product.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composed_product.hpp) |
