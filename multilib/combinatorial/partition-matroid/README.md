# partition-matroid

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

An oracle for the partition matroid: elements are grouped into color classes with per-class capacities, and a set is independent when no class exceeds its capacity. Use it as the matroid interface for greedy selection or matroid intersection; preparation counts class sizes in O(N), can_add is O(1), and exchange enumeration costs O(class size).

Also called: partition matroid oracle, colorful matroid, uniform matroid sum, PartitionMatroid, colored matroid, matroid capacity constraint

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__partition_matroid.hpp](maspypy__partition_matroid.hpp) | maspypy/library | general |  | [matroid/partition_matroid.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/matroid/partition_matroid.hpp) |
| [other/brunomaletta__matroid.cpp](other/brunomaletta__matroid.cpp) | brunomaletta/Biblioteca | multi | tested: ok; speed: 0.20x kactl time (hung_matroid); multi-purpose file, main folder: matroid-intersection | [Codigo/Primitivas/matroid.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Primitivas/matroid.cpp) |
