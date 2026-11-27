# tanh-sinh-quadrature

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Numerically evaluates definite integrals using the double-exponential (tanh-sinh) substitution combined with the trapezoid rule, repeatedly halving the step until successive estimates agree within eps. It converges exponentially for smooth analytic integrands, tolerates endpoint singularities, and works on finite, semi-infinite, or infinite intervals using roughly O(log(1/eps)/h) function evaluations.

Also called: double-exponential-integration, double-exponential-quadrature, DE-quadrature, tanh-sinh-integration, double-exponential-formula

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__integrate_DE.cc](other/spaghetti-source__integrate_DE.cc) | spaghetti-source/algorithm | multi | also: adaptive-simpson | [numeric/integrate_DE.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/integrate_DE.cc) |
