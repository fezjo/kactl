# quadratic-equation

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves the quadratic congruence a·x² + b·x + c ≡ 0 (mod p) for an odd prime p, returning zero, one, or two roots and handling degenerate/linear cases. It computes a modular square root of the discriminant, so it runs in O(log p) time.

Also called: quadratic-equation-mod, solve-quadratic-modulo-prime, mod-quadratic-equation, quadratic-formula-mod, quadratic-residue-equation, quadratic-congruence-solver, quadratic-formula, quadratic-roots

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__quadratic-equation.hpp](NyaanNyaan__quadratic-equation.hpp) | NyaanNyaan/library | specialized: odd prime modulus only |  | [modulo/quadratic-equation.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/quadratic-equation.hpp) |
| [other/spaghetti-source__quadratic_equation.cc](other/spaghetti-source__quadratic_equation.cc) | spaghetti-source/algorithm | specialized: returns only the larger real root; assumes a != 0 and double precision |  | [math/quadratic_equation.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/quadratic_equation.cc) |
