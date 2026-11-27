# numerical-differentiation

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the numerical first derivative of a unary function at a point using Ridders' method: Richardson extrapolation of central-difference estimates over geometrically shrinking step sizes, stopping when the estimated error drops below a tolerance. Uses a fixed small number of extrapolation levels (e.g. 10), so it converges in only a few dozen function evaluations.

Also called: ridders-method, ridders-derivative, richardson-extrapolation, finite-difference, central-difference, numerical-derivative

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__derivative.cc](other/spaghetti-source__derivative.cc) | spaghetti-source/algorithm | specialized: first derivative of a univariate scalar function at a single point; fixed depth 10 and shrink factor 1.4 |  | [numeric/derivative.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/derivative.cc) |
