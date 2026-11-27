# poly-taylor-shift

numerical · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the composition f(a+b*x) of a polynomial f with an affine function, by Taylor-shifting f by a and scaling coefficient i by b^i. Use it for linear changes of variable or translating a polynomial's argument; it runs in O(N log N) via NTT.

Also called: taylor shift, polynomial composition, affine composition, poly translate, linear change of variables, f(ax+b)

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__composition_f_a_plus_bx.hpp](maspypy__composition_f_a_plus_bx.hpp) | maspypy/library | specialized: composition only with an affine function a+b*x |  | [poly/composition_f_a_plus_bx.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composition_f_a_plus_bx.hpp) |
| [other/ahsoltan__FFTPoly.h](other/ahsoltan__FFTPoly.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: polynomial | [content/numerical/FFTPoly.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/numerical/FFTPoly.h) |
