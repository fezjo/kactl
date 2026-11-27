# power-tower

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes a right-associative power tower vec[0]^(vec[1]^(...)) modulo a given modulus, using the generalized Euler theorem: it recurses down the tower with Euler's totient phi(mod), and an overflow flag decides when the reduced exponent must have the modulus added back before exponentiation. Use it for modular tetration / iterated exponentiation with astronomically large exponents; it costs about O(n log m) work per tower of depth n, assuming totients are precomputed.

Also called: tetration, modular tetration, iterated exponentiation, power tower modulo, exponent tower, Euler totient tower

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/sharaelong__PowerTower.h](other/sharaelong__PowerTower.h) | sharaelong/kactl (adds an algorithm kactl lacks) | general |  | [content/math/PowerTower.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/math/PowerTower.h) |
