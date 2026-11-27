# numerical-integration

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes definite integrals numerically using quadrature rules (midpoint, Simpson, Gauss, Newton-Cotes), with both fixed-step and adaptive integrators that subdivide intervals until the estimated absolute error falls below a tolerance. Cost is O(n) function evaluations for n steps, with adaptive variants concentrating evaluations where the function is hard to integrate.

Also called: quadrature, adaptive quadrature, Simpson's rule, Gaussian quadrature, Newton-Cotes, numerical quadrature

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__integration.cpp](other/dacin21__integration.cpp) | dacin21/dacin21_codebook | multi | also: midpoint-rule, simpsons-rule, gaussian-quadrature, newton-cotes, adaptive-quadrature | [numerical/integration.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/numerical/integration.cpp) |
