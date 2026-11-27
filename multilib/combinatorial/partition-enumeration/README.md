# partition-enumeration

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates all integer partitions of N as non-increasing sequences (with optional limits on the number of parts and the maximum part) and all set partitions of an N-element set into nonempty blocks, using DFS with an early-stop flag. Output-sensitive and exponential in N: roughly O(p(N)) for integer partitions and O(B_N) for set partitions.

Also called: integer partitions, set partitions, Bell partitions, partition generator, generate partitions, partition DFS

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__partition.hpp](maspypy__partition.hpp) | maspypy/library | multi | also: set-partition-enumeration | [enumerate/partition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/partition.hpp) |
