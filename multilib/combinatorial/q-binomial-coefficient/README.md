# q-binomial-coefficient

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes Gaussian (q-) binomial coefficients, the q-analog of binomial coefficients, typically modulo a prime, by precomputing q-factorials so factorial, inverse-factorial and binomial queries are answered in O(1) after O(N) preprocessing. Used for counting subspaces, q-analog enumeration and xor-basis sequence counts.

Also called: gaussian-binomial, q-binomial, gaussian-binomial-coefficient, q-binomial-theorem, gaussian-coefficient, q-factorial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__q_analogue.hpp](maspypy__q_analogue.hpp) | maspypy/library | general |  | [mod/q_analogue.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/q_analogue.hpp) |
| [other/ShahjalalShohag__q_Binomial.cpp](other/ShahjalalShohag__q_Binomial.cpp) | ShahjalalShohag/code-library | specialized: q = 2 fixed, modulus 998244353, closed-form count helpers only |  | [Math/q Binomial.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/q%20Binomial.cpp) |
