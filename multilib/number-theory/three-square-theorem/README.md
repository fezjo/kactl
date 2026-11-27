# three-square-theorem

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Represents a non-negative integer N as a sum of three squares a²+b²+c², returning (-1,-1,-1) when N has the form 4^k(8m+7) (Legendre's three-square theorem). It strips powers of four and searches downward for x such that N−x² has a suitable prime factor expressible as a sum of two squares; expected about O(log² N) under ERH.

Also called: sum-of-three-squares, legendre-three-square-theorem, three-squares, sum-of-three-squares-representation, legendre-theorem

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__three_square.hpp](maspypy__three_square.hpp) | maspypy/library | general |  | [nt/three_square.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/three_square.hpp) |
