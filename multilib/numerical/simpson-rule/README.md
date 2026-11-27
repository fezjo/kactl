# simpson-rule

numerical · 2 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Approximates the definite integral of a function over [a,b] using composite Simpson's rule on a fixed number of equal subintervals. It is exact for polynomials up to degree 3 and costs O(n) function evaluations (about 2n+1 samples).

Also called: composite-simpson, simpson-integration, numerical-integration, quadrature, quad, definite-integral

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Integrate.h](Integrate.h) | kth/kactl | general |  | [content/numerical/Integrate.h](../../../content/numerical/Integrate.h) |
| [maspypy__definite_integral.hpp](maspypy__definite_integral.hpp) | maspypy/library | specialized: 1D definite integral via fixed-n composite Simpson's rule; no adaptivity or error bound |  | [geo/definite_integral.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/definite_integral.hpp) |
| [other/bicsi__Integrate.h](other/bicsi__Integrate.h) | bicsi/kactl (rewrite of the kactl file) | specialized: Simpson's rule only, fixed 1000 subintervals, double precision |  | [content/numerical/Integrate.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/Integrate.h) |
| [other/bqi343__Integrate.h](other/bqi343__Integrate.h) | bqi343/cp-notebook | specialized: composite Simpson with a fixed 1000 subintervals on doubles |  | [Implementations/content/numerical/Misc/Integrate.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Misc/Integrate.h) |
| [other/brunomaletta__integral.cpp](other/brunomaletta__integral.cpp) | brunomaletta/Biblioteca | specialized: fixed N=300 subintervals (multiple of 3), long double arithmetic, function passed as std::function |  | [Codigo/Matematica/integral.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/integral.cpp) |
| [other/hockyy__Integrate.h](other/hockyy__Integrate.h) | hockyy/kactl (modified kactl file) | general |  | [content/numerical/Integrate.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/Integrate.h) |
