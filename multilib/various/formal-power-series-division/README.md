# formal-power-series-division

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the quotient f/g of two formal power series truncated to a given length, assuming the denominator has a nonzero constant term. Uses a sparse O(len(f)·nnz(g)) division for sparse denominators, otherwise an O(N log N) method via series inversion and convolution.

Also called: fps-division, power-series-division, series-division, fps-div, formal-series-division, polynomial-series-division

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fps_div.hpp](maspypy__fps_div.hpp) | maspypy/library | general |  | [poly/fps_div.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/fps_div.hpp) |
