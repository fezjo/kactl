# formal-power-series-exp

numerical · 4 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Computes the exponential exp(f) of a formal power series with zero constant term, up to degree N (also handles exp(f/g) for sparse rational inputs). Uses Newton iteration with precision doubling and fast NTT/FFT multiplication in O(N log N), or an O(N·k) sparse recurrence when the derivative has k terms; used for generating-function manipulations and recurrence solving.

Also called: fps exp, exponential of formal power series, poly exp, polynomial exponential, series exponential, newton iteration exp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sparse-fps.hpp](NyaanNyaan__sparse-fps.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: sparse-formal-power-series | [fps/sparse-fps.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/sparse-fps.hpp) |
| [beet-aizu__exp.cpp](beet-aizu__exp.cpp) | beet-aizu/library | specialized: exponential only, requires zero constant term (adds 1 internally) |  | [formalpowerseries/exp.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/formalpowerseries/exp.cpp) |
| [maspypy__fps_exp.hpp](maspypy__fps_exp.hpp) | maspypy/library | general |  | [poly/fps_exp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/fps_exp.hpp) |
| [maspypy__sparse_exp_of_div.hpp](maspypy__sparse_exp_of_div.hpp) | maspypy/library | specialized: computes exp(f/g) only, with sparse f and g satisfying f[0]=0 and g[0]=1 |  | [poly/sparse_exp_of_div.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/sparse_exp_of_div.hpp) |
| [other/ahsoltan__FFTPoly.h](other/ahsoltan__FFTPoly.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: polynomial | [content/numerical/FFTPoly.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/numerical/FFTPoly.h) |
| [other/bqi343__PolyInv.h](other/bqi343__PolyInv.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: formal-power-series | [Implementations/content/numerical/Polynomials/PolyInv.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyInv.h) |
| [other/bqi343__PolyInvSimpler.h](other/bqi343__PolyInvSimpler.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: formal-power-series | [Implementations/content/numerical/Polynomials/PolyInvSimpler.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyInvSimpler.h) |
| [other/brunomaletta__powerSeries.cpp](other/brunomaletta__powerSeries.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: formal-power-series | [Codigo/Matematica/powerSeries.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/powerSeries.cpp) |
| [other/hockyy__PolyLogExp.h](other/hockyy__PolyLogExp.h) | hockyy/kactl (adds an algorithm kactl lacks) | multi | also: polynomial-logarithm | [content/numerical/PolyLogExp.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/PolyLogExp.h) |
| [other/potatoesandfrenchfries__PolyOps.h](other/potatoesandfrenchfries__PolyOps.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: formal-power-series | [content/numerical/PolyOps.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/numerical/PolyOps.h) |
