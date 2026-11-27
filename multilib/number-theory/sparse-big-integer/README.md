# sparse-big-integer

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A sparse representation of an arbitrarily large signed integer as a map from binary exponents to 2^30 digit chunks, supporting add(x, e) to add x·2^e and kth_digit(k) to read the k-th bit. Use it when values exceed built-in integer sizes but only sparse power-of-two additions and bit queries are needed; carries propagate lazily, so operations cost about O(log n) in the number of stored chunks.

Also called: bigint, big-integer, arbitrary-precision-integer, sparse-bigint, shift-add-bigint

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Trygub_Num.cpp](other/ShahjalalShohag__Trygub_Num.cpp) | ShahjalalShohag/code-library | specialized: fixed base 2 stored in 2^30 chunks; only add(x,e) and kth_digit(k) are supported |  | [Miscellaneous/Trygub Num.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Trygub%20Num.cpp) |
