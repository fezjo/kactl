# prefix-xor

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A prefix-XOR array that answers static range XOR queries in O(1) by computing pref[r] ^ pref[l-1]. Use it when an immutable array must support many XOR queries over arbitrary ranges; building the prefix array takes O(n).

Also called: prefix xor, range xor query, xor prefix sum, cumulative xor, xor prefix array

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Prefix_Xor.cpp](other/ShahjalalShohag__Prefix_Xor.cpp) | ShahjalalShohag/code-library | specialized: static int arrays of fixed maximum size, range XOR queries only |  | [Basics/Prefix Xor.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Basics/Prefix%20Xor.cpp) |
