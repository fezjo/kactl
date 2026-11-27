# online-exp

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the coefficients of the exponential of a formal power series one at a time as input coefficients arrive, using online (relaxed) convolution and the relation i·exp(f)' = f'·exp(f). Use when exp(f) is needed incrementally, e.g. in online generating-function or DP recurrences; it costs amortized O(log^2 n) time per coefficient.

Also called: online FPS exp, online power series exponential, formal power series exponential online, online polynomial exponential, online exponential generating function, incremental FPS exp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__online_exp.hpp](maspypy__online_exp.hpp) | maspypy/library | general |  | [poly/online/online_exp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_exp.hpp) |
| [maspypy__online_exp_garner.hpp](maspypy__online_exp_garner.hpp) | maspypy/library | general |  | [poly/online/online_exp_garner.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_exp_garner.hpp) |
