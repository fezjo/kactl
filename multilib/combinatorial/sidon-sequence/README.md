# sidon-sequence

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Constructs a Sidon sequence — N integers below p(p-1) whose pairwise sums a[i]+a[j] are all distinct — via a primitive root modulo a prime p ≥ N+1 (the Erdős–Turán construction), with O(1) reverse lookup of the pair summing to a given value. Use it when you need collision-free sum/difference sets; building the sequence and its exp/log tables takes O(p) ≈ O(N) time and memory.

Also called: sidon-set, b2-set, b-2-sequence, b2-sequence, sidon-sequence-construction

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sidon_sequence.hpp](maspypy__sidon_sequence.hpp) | maspypy/library | general |  | [seq/sidon_sequence.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/sidon_sequence.hpp) |
