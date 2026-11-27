# set-partition-enumeration

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Enumerates all set partitions of an n-element set by iterating restricted growth strings (RGS), advancing to the next string in amortized O(1) time and converting a string into its blocks via toSets in O(n). Use when you must iterate over every way to split n items into nonempty unlabeled blocks; the number of partitions is the Bell number B_n, so total time is output-sensitive.

Also called: set partitions, generate set partitions, restricted growth string, RGS, Bell number enumeration, partition into blocks

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__partition.hpp](maspypy__partition.hpp) | maspypy/library | multi | multi-purpose file, main folder: partition-enumeration | [enumerate/partition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/partition.hpp) |
| [other/indy256__SetPartitions.java](other/indy256__SetPartitions.java) | indy256/codelibrary | general |  | [java/combinatorics/SetPartitions.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/combinatorics/SetPartitions.java) |
