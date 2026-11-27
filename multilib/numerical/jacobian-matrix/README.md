# jacobian-matrix

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the Jacobian matrix of a vector-valued function at a point using forward finite differences, perturbing one coordinate at a time and dividing the output change by eps. Use it when analytic derivatives are unavailable, e.g. to linearize a nonlinear system for Newton's method; it needs n+1 function evaluations and O(n^2) work for an n by n Jacobian.

Also called: jacobian, finite-differences, finite-difference-jacobian, numerical-jacobian, numerical-derivative, make-jacobian

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__JacobianMatrix.h](other/SathvikKuthuru__JacobianMatrix.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | specialized: forward finite differences with a single fixed eps and a square n by n Jacobian |  | [content/numerical/JacobianMatrix.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/numerical/JacobianMatrix.h) |
