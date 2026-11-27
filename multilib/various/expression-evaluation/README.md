# expression-evaluation

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid over characters that encodes a partial arithmetic expression made of single-digit operands, '+' and '*' (multiplication binding first), using a small normalized state plus a power of ten for digit concatenation. Plug it into a segment tree to fold and evaluate any substring of an expression string under point updates: each monoid merge is O(1) and a range query is O(log n).

Also called: arithmetic-expression, expression-monoid, expr-evaluation, evaluate-arithmetic-expression, dynamic-expression-evaluation, monoid-expression-evaluation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__arithmetic_expression.hpp](maspypy__arithmetic_expression.hpp) | maspypy/library | specialized: single-digit operands, only + and * operators, multiplication before addition |  | [alg/monoid/arithmetic_expression.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/arithmetic_expression.hpp) |
