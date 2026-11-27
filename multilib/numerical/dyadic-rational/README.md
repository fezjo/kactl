# dyadic-rational

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

 Stores numbers exactly as a + b/2^M with a fixed precision M derived from the integer width, so comparison, addition and subtraction are exact O(1) integer operations with no floating-point error. Use it for game-value evaluation or when you need the simplest dyadic value inside an interval; every operation, including construction from a fraction and infinity, is O(1).

Also called: dyadic-fraction, dyadic-number, fixed-point, binary-fraction, simplest-rational-in-interval, dyadic

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dyadic_rational.hpp](maspypy__dyadic_rational.hpp) | maspypy/library | general |  | [game/dyadic_rational.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/game/dyadic_rational.hpp) |
