# schroder-equation

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves Schröder's equation for a formal power series F with F(0)=0 and a=F[1] (requiring a^i ≠ a for i≥2), constructing the Koenigs conjugating series H and its compositional inverse G so that G(F(x)) = a·G(x) and F(H(x)) = H(a·x). Use it to compute the K-fold self-composition F^K(x) with a single FPS composition; building H and G takes O(N log² N) with NTT-based FPS arithmetic and each iterate is O(N log N) at truncation order N.

Also called: iterated-composition, koenigs-function, functional-iteration, composition-power, fps-iteration

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__schroder.hpp](maspypy__schroder.hpp) | maspypy/library | specialized: iterated composition of a FPS with F[0]=0, a=F[1], requiring a^i != a for 2 <= i < N |  | [poly/schroder.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/schroder.hpp) |
