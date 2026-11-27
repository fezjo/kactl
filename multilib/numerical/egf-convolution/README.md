# egf-convolution

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the exponential-generating-function convolution of two sequences, c_n = sum_k binom(n,k) a_k b_{n-k}, modulo an arbitrary composite modulus up to 2^32 by stripping factorial prime parts, convolving under four NTT primes and recombining with CRT. Use for multiplying EGFs in labelled combinatorial counting; runs in O(n log n).

Also called: exponential generating function convolution, EGF product, EGF multiplication, binomial convolution, egf multiply, binomial-type convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__egf_convolution.hpp](maspypy__egf_convolution.hpp) | maspypy/library | general |  | [poly/egf_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/egf_convolution.hpp) |
