# gauss-lobatto-integration

numerical · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Adaptive numerical integration based on the Gauss-Lobatto quadrature rule, exact for polynomials up to degree 2n+1, which recursively splits the interval until the error tolerance is met. Use it to compute definite integrals of smooth or piecewise functions; it converges quickly (about O(1/n^6) for smooth functions, and O(#pieces) for piecewise polynomials).

Also called: gauss-lobatto-quadrature, adaptive-quadrature, numerical-integration, adaptive-simpson, definite-integral, lobatto-quadrature

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__integration.cpp](other/dacin21__integration.cpp) | dacin21/dacin21_codebook | multi | multi-purpose file, main folder: numerical-integration | [numerical/integration.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/numerical/integration.cpp) |
| [other/spaghetti-source__integrate.cc](other/spaghetti-source__integrate.cc) | spaghetti-source/algorithm | general |  | [numeric/integrate.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/integrate.cc) |
| [other/spaghetti-source__integrate_DE.cc](other/spaghetti-source__integrate_DE.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: tanh-sinh-quadrature | [numeric/integrate_DE.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/integrate_DE.cc) |
