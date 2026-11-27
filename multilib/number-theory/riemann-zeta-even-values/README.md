# riemann-zeta-even-values

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes, for every even index up to N, the rational coefficient c such that zeta(2n) = c * pi^(2n), using Bernoulli numbers, factorials and powers of 2. Use it to evaluate even zeta values modulo a prime; the sequence build is O(N^2) and a single index can be answered once the Bernoulli data is available.

Also called: riemann-zeta, zeta-even-values, even-zeta, zeta2n, bernoulli-zeta, zeta-function

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__riemann_zeta_even.hpp](maspypy__riemann_zeta_even.hpp) | maspypy/library | specialized: even indices only (zeta(2n)), modulo a template mint type; the single query requires n even |  | [seq/famous/riemann_zeta_even.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/riemann_zeta_even.hpp) |
