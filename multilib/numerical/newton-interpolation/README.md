# newton-interpolation

numerical · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Recovers the unique polynomial of degree less than n passing through n given points using Newton's divided differences, in O(n^2) time. Use it to reconstruct polynomial coefficients from point-value pairs or to evaluate the interpolating polynomial at a query point, over doubles or modulo a modulus.

Also called: polynomial-interpolation, divided-differences, newton-divided-differences, interpolation, polynomial-from-points, lagrange-interpolation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PolyInterpolate.h](PolyInterpolate.h) | kth/kactl | specialized: double coefficients; O(n^2) divided differences |  | [content/numerical/PolyInterpolate.h](../../../content/numerical/PolyInterpolate.h) |
| [other/bicsi__PolyInterpolate.h](other/bicsi__PolyInterpolate.h) | bicsi/kactl (rewrite of the kactl file) | specialized: double coefficients; O(n^2) divided differences |  | [content/numerical/PolyInterpolate.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/PolyInterpolate.h) |
| [other/bqi343__PolyInterpolate.h](other/bqi343__PolyInterpolate.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Polynomials/PolyInterpolate.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyInterpolate.h) |
| [other/indy256__NewtonInterpolation.java](other/indy256__NewtonInterpolation.java) | indy256/codelibrary | general |  | [java/numeric/NewtonInterpolation.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numeric/NewtonInterpolation.java) |
