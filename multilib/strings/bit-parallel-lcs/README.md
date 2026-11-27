# bit-parallel-lcs

strings · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the length of the longest common subsequence (LCS) of two strings in O(nm/w) time using bit-parallel bitset rows, where w is the machine word size (62 bits here). Use it when you need the LCS length of large strings faster than the classic O(nm) DP, at the cost of a fixed alphabet and word size.

Also called: lcs, longest-common-subsequence, bitset-lcs, lcs-length, fast-lcs

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Bit_LCS.cpp](other/ShahjalalShohag__Bit_LCS.cpp) | ShahjalalShohag/code-library | specialized: 26-letter lowercase alphabet only; fixed maximum size 5e4+9 and 62-bit words; computes only LCS length |  | [Strings/Bit LCS.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Bit%20LCS.cpp) |
| [other/potatoesandfrenchfries__DPClassics.h](other/potatoesandfrenchfries__DPClassics.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: dp-templates | [content/appendix/DPClassics.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/DPClassics.h) |
