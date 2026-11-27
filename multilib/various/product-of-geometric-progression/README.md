# product-of-geometric-progression

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the dense product f(x)f(rx)...f(r^{M-1}x) of a formal power series evaluated at geometrically scaled arguments, assuming f(0)=1. It works by taking the fps log, scaling coefficient i by the geometric sum (r^{iM}-1)/(r^i-1), then exponentiating, in O(N log N) time.

Also called: product of f(r^k x), geometric progression product, fps geometric product, self convolution geometric progression, q-binomial product, product of polynomials at scaled arguments

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__product_of_f_rk_x.hpp](maspypy__product_of_f_rk_x.hpp) | maspypy/library | general |  | [poly/product_of_f_rk_x.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/product_of_f_rk_x.hpp) |
