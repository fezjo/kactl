# coefficient-query-2d

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An offline structure that answers many queries for the coefficient [x^p y^q] of a sparse Laurent polynomial f(x,y) divided by (1-x)^A(1-y)^B, supporting point additions to f. It processes N points/queries in O(A·B·N log N) time for small constants A, B, and is often used to reduce 2D rectangle-add/rectangle-sum problems.

Also called: 2d-coefficient-query, offline-coefficient-query, bivariate-coefficient-query, rational-generating-function-coefficient, binomial-transform-2d, two-variable-coefficient-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__coefficient_query_2d.hpp](maspypy__coefficient_query_2d.hpp) | maspypy/library | specialized: coefficients of f(x,y)/((1-x)^A(1-y)^B) only; compile-time A,B < 4; sparse point updates |  | [ds/offline_query/coefficient_query_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/coefficient_query_2d.hpp) |
