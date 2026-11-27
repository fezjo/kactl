# monge-property-check

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Checks whether a binary function f on the integer range [0,N] satisfies the Monge inequality f(a,d)+f(b,c) >= f(a,c)+f(b,d) by testing every quadruple a<b<c<d. Use it to verify the Monge/convexity precondition before applying SMAWK, divide-and-conquer DP optimization or Monge shortest paths; it runs in O(N^4) and reports the first violating quadruple.

Also called: check Monge, Monge property check, Monge check, Monge condition check, monge checker, check_monge

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__check_monge.hpp](maspypy__check_monge.hpp) | maspypy/library | specialized: brute-force O(N^4) Monge inequality check over [0,N] for one binary function |  | [convex/monge/check_monge.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/monge/check_monge.hpp) |
