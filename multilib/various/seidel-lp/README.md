# seidel-lp

various · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Seidel's randomized incremental algorithm for linear programming in low dimension: it maximizes c^T x subject to A x <= b using exact big-integer/rational arithmetic. Expected running time is O(d!·4^d·n), so it is used when the dimension d is small and an exact optimum (or infeasibility/unboundedness) is required.

Also called: seidel linear programming, low dimensional lp, randomized linear programming, linear programming, lp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__lp_seidel.hpp](other/dacin21__lp_seidel.hpp) | dacin21/dacin21_codebook | general |  | [lp/lp_seidel.hpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/lp/lp_seidel.hpp) |
| [other/dacin21__lp_seidel_barrierless.hpp](other/dacin21__lp_seidel_barrierless.hpp) | dacin21/dacin21_codebook | general |  | [lp/lp_seidel_barrierless.hpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/lp/lp_seidel_barrierless.hpp) |
