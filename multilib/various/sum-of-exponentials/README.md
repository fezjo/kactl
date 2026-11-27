# sum-of-exponentials

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the formal power series Σ A_i·exp(B_i·x) truncated to degree N, by rewriting it as a rational function, inverting the common denominator, and rescaling. Use it when a sequence is a linear combination of exponentials (e.g. a linear recurrence with distinct roots) and its first N terms are needed in O(M log² M + N log N), where M is the number of terms.

Also called: sum-of-exponentials-fps, exp-sum, sum-exp, fps-sum-of-exp, exponential-generating-function-sum, linear-combination-of-exponentials

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sum_of_exp_bx.hpp](maspypy__sum_of_exp_bx.hpp) | maspypy/library | specialized: computes only sums of exponentials; requires a modulus with factorial inverses and NTT convolution |  | [poly/sum_of_exp_bx.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/sum_of_exp_bx.hpp) |
