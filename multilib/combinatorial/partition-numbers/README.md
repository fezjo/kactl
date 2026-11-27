# partition-numbers

combinatorial · 5 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes integer partition numbers p(n), the count of ways to write n as a sum of positive integers, via Euler's pentagonal number theorem using FPS inversion in O(n log n) or a direct O(n sqrt n) recurrence. Related routines tabulate p(n,k), partitions of n into exactly or at most k parts, with an O(nk) DP table.

Also called: integer partition, partition function, pentagonal number theorem, partition count, partition into k parts, p(n)

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__partition.cpp](beet-aizu__partition.cpp) | beet-aizu/library | general |  | [combinatorics/partition.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/combinatorics/partition.cpp) |
| [beet-aizu__partitiontable.cpp](beet-aizu__partitiontable.cpp) | beet-aizu/library | general |  | [combinatorics/partitiontable.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/combinatorics/partitiontable.cpp) |
| [ei1333__partition-table.hpp](ei1333__partition-table.hpp) | ei1333/library | general |  | [math/combinatorics/partition-table.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/partition-table.hpp) |
| [ei1333__partition.hpp](ei1333__partition.hpp) | ei1333/library | general |  | [math/fps/partition.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/partition.hpp) |
| [maspypy__partition_number.hpp](maspypy__partition_number.hpp) | maspypy/library | multi | also: partition-into-k-parts-dp | [seq/famous/partition_number.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/partition_number.hpp) |
| [other/ShahjalalShohag__Partition_Function.cpp](other/ShahjalalShohag__Partition_Function.cpp) | ShahjalalShohag/code-library | specialized: partition numbers modulo 1e9+7, O(n sqrt n) via generalized pentagonal numbers |  | [Number Theory/Partition Function.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Partition%20Function.cpp) |
| [other/kmyk__partition_number.hpp](other/kmyk__partition_number.hpp) | kmyk/competitive-programming-library | general |  | [modulus/partition_number.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/partition_number.hpp) |
| [other/potatoesandfrenchfries__PartitionNumbers.cpp](other/potatoesandfrenchfries__PartitionNumbers.cpp) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/sol/PartitionNumbers.cpp](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/PartitionNumbers.cpp) |
