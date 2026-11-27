# modular-sqrt

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds a square root of a number modulo an odd prime, returning -1 when no root exists. It tests solvability with Euler's criterion and computes a root via the (q+1)/4 shortcut for q = 3 mod 4 or Cipolla's algorithm otherwise, in O(log q) modular operations.

Also called: tonelli-shanks, cipolla, sqrt-modulo-prime, quadratic-residue, modsqrt, sqrt-mod

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__SqrtMod.h](other/ngthanhtrung23__SqrtMod.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Math/NumberTheory/SqrtMod.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/SqrtMod.h) |
