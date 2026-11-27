# clarkson-algorithm

various · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A randomized algorithm for low-dimensional homogeneous linear feasibility: find a vector x with a·x ≤ 0 for every constraint row a, using exact arithmetic. It runs in expected O(d²n + d⁴√n log n + d^{O(d)} log n) time for d dimensions and n constraints; the barrierless variant removes the need for an explicit barrier constraint.

Also called: linear feasibility, clarkson lp, seidel lp, randomized linear programming, low-dimensional linear programming, LP feasibility

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__lp_clarkson.hpp](other/dacin21__lp_clarkson.hpp) | dacin21/dacin21_codebook | general |  | [lp/lp_clarkson.hpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/lp/lp_clarkson.hpp) |
| [other/dacin21__lp_clarkson_barrierless.hpp](other/dacin21__lp_clarkson_barrierless.hpp) | dacin21/dacin21_codebook | general |  | [lp/lp_clarkson_barrierless.hpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/lp/lp_clarkson_barrierless.hpp) |
