# polynomial-integration

numerical · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the formal indefinite integral (antiderivative) of a polynomial given by its coefficient vector, and optionally its definite integral over [L, R], by scaling each coefficient by the modular inverse of its index; some variants also expose the formal derivative. Use it whenever polynomial or formal power series calculus is needed under a modulus; it runs in O(n) time and inverses.

Also called: polynomial integral, integrate polynomial, formal integral of polynomial, indefinite integral, definite integral, deriv and integr

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__integrate.hpp](maspypy__integrate.hpp) | maspypy/library | general |  | [poly/integrate.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/integrate.hpp) |
| [other/brunomaletta__powerSeries.cpp](other/brunomaletta__powerSeries.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: formal-power-series | [Codigo/Matematica/powerSeries.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/powerSeries.cpp) |
| [other/hockyy__PolyIntegDeriv.h](other/hockyy__PolyIntegDeriv.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: fixed-modulus modular polynomials (num, poly, Mod from PolyBase) |  | [content/numerical/PolyIntegDeriv.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/PolyIntegDeriv.h) |
