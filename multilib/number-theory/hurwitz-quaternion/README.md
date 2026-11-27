# hurwitz-quaternion

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A number type for Hurwitz integers — quaternions whose four coordinates are all integers or all half-integers — with addition, multiplication, conjugation, norm, and Euclidean left/right division and GCD. Use it for exact quaternion/lattice arithmetic and factorization in four dimensions; each division step is O(1) integer operations and a GCD takes O(log norm) Euclidean steps.

Also called: Hurwitz integers, Hurwitz quaternions, Euclidean quaternion GCD, integer quaternion arithmetic, Lipschitz quaternions, quaternion gcd

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__hurwitz.hpp](maspypy__hurwitz.hpp) | maspypy/library | general |  | [nt/hurwitz.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/hurwitz.hpp) |
