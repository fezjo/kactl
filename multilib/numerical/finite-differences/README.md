# finite-differences

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds a forward-difference table from the values of a polynomial known at consecutive integer points and extrapolates further values with Newton's forward-difference formula. Running time is O(m^2 + m*o) for m known and o extrapolated points; use it when evaluation points are equally spaced.

Also called: forward-differences, difference-table, newton-forward-difference, polynomial-extrapolation, finite-difference-table, newton-series

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__PolynomialValues.h](other/ngthanhtrung23__PolynomialValues.h) | ngthanhtrung23/ACM_Notebook_new | specialized: equally spaced (consecutive integer) evaluation points only; forward differences; prints results |  | [Math/Polynomial/PolynomialValues.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/Polynomial/PolynomialValues.h) |
