# linear-programming

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves a linear program with a small, fixed number of variables (low dimension) using Seidel's randomized incremental algorithm with exact arbitrary-precision arithmetic. Expected O(d!·n) time for n constraints in d dimensions, so it is practical only for small d.

Also called: lp, seidel, lp-solver, linear-optimization, randomized-lp, seidel-lp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__lowdim_lp.cpp](other/dacin21__lowdim_lp.cpp) | dacin21/dacin21_codebook | multi | also: bigint | [geometry/lowdim_lp.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/geometry/lowdim_lp.cpp) |
