# composed-sum

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the composed sum of two polynomials f=prod(1-a_i x) and g=prod(1-b_j x): the polynomial prod over all i,j of (1-(a_i+b_j)x), i.e. the polynomial whose roots are all pairwise sums and the characteristic polynomial of the binomial convolution of the two recurrences. Use it when you need the recurrence/polynomial with those summed roots; it uses power sums of roots, one convolution and FPS exponentiation in O(nm log(nm)) time.

Also called: composed sum, composed sum of polynomials, polynomial with roots a_i + b_j, additive convolution of roots, kronecker sum characteristic polynomial, binomial convolution characteristic polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__composed_sum.hpp](maspypy__composed_sum.hpp) | maspypy/library | general |  | [poly/composed_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composed_sum.hpp) |
