# formal-power-series-derivative

numerical · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Computes the formal derivative of a polynomial or power series by multiplying each coefficient by its index and shifting coefficients down by one. Used as a building block for other formal power series operations such as logarithm, exponential and integration; runs in O(n) time.

Also called: polynomial derivative, formal derivative, fps derivative, differentiate polynomial, poly derivative

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__diff.cpp](beet-aizu__diff.cpp) | beet-aizu/library | specialized: derivative only |  | [formalpowerseries/diff.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/formalpowerseries/diff.cpp) |
| [maspypy__differentiate.hpp](maspypy__differentiate.hpp) | maspypy/library | general |  | [poly/differentiate.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/differentiate.hpp) |
| [other/brunomaletta__powerSeries.cpp](other/brunomaletta__powerSeries.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: formal-power-series | [Codigo/Matematica/powerSeries.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/powerSeries.cpp) |
