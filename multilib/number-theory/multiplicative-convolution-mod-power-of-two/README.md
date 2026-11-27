# multiplicative-convolution-mod-power-of-two

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the multiplicative convolution c[k] = sum_{i*j = k (mod 2^n)} a[i]b[j] of two length-2^n arrays by grouping indices by powers of two, combining NTTs with a Hadamard-style across-axis transform, and inverting, in O(n 2^n) time. Use it when multiplying functions indexed by residues modulo a power of two; it needs both inputs of length exactly 2^n and an NTT-friendly coefficient type.

Also called: multiplicative convolution mod 2^n, multiplicative convolution modulo a power of two, unit group convolution mod 2^n, group convolution over units modulo 2^n, multiplicative convolution, power-of-two modulus convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__multiplicative_convolution_mod_2n.hpp](maspypy__multiplicative_convolution_mod_2n.hpp) | maspypy/library | specialized: modulus 2^n and array lengths exactly 2^n; requires an NTT-friendly mint |  | [mod/multiplicative_convolution_mod_2n.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/multiplicative_convolution_mod_2n.hpp) |
