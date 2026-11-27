# pell-equation

number-theory · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Solves Pell's equation x^2 - n*y^2 = 1 (or ±1) by expanding sqrt(n) as a continued fraction, finding the fundamental/minimal solution and optionally enumerating further solutions. Runs in O(log n) time (O(sqrt n) in variants that scan for the period).

Also called: pell, pell solver, x^2 - n y^2 = 1, fundamental solution, continued fraction sqrt, diophantine equation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Pell.h](Pell.h) | kth/kactl | general |  | [content/number-theory/Pell.h](../../../content/number-theory/Pell.h) |
| [maspypy__pell_equation.hpp](maspypy__pell_equation.hpp) | maspypy/library | general |  | [nt/pell_equation.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/pell_equation.hpp) |
| [other/ShahjalalShohag__Pells_Equation.py](other/ShahjalalShohag__Pells_Equation.py) | ShahjalalShohag/code-library | specialized: solves x^2 - n*y^2 = 1 only; requires positive non-square n; O(sqrt n) |  | [Number Theory/Pells Equation.py](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Pells%20Equation.py) |
| [other/ngthanhtrung23__pell_equation.h](other/ngthanhtrung23__pell_equation.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Math/Pure/pell_equation.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/Pure/pell_equation.h) |
