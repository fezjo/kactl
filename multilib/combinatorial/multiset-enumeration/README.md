# multiset-enumeration

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates all frequency vectors (a[0],...,a[K-1]) of nonnegative integers summing to N — equivalently all multisets of N elements drawn from K types — via recursive DFS that calls a callback on each vector. Use when iterating every combination with repetition (all solutions to a0+...+a[K-1]=N); there are C(N+K-1, K-1) vectors and each costs O(K) to produce.

Also called: combinations-with-repetition, stars-and-bars, weak-compositions, multiset, nondecreasing-sequence, combination-with-repetition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__multiset.hpp](maspypy__multiset.hpp) | maspypy/library | general |  | [enumerate/multiset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/multiset.hpp) |
