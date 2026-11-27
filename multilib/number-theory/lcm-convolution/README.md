# lcm-convolution

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the LCM convolution c[k] = sum over pairs with lcm(i,j)=k of a[i]*b[j] by applying a divisor zeta transform to both arrays, multiplying pointwise, then applying the inverse divisor Mobius transform. Use when convolving sequences indexed over the divisibility lattice; runs in O(n log n).

Also called: LCM convolution, least common multiple convolution, lcm conv, divisor convolution, zeta transform convolution, number theoretic convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__lcm_convolution.hpp](maspypy__lcm_convolution.hpp) | maspypy/library | general |  | [nt/lcm_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/lcm_convolution.hpp) |
