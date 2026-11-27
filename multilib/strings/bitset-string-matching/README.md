# bitset-string-matching

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A bit-parallel string matching algorithm that finds all occurrences of a pattern in a text using bitsets: it precomputes one bitset per alphabet character marking text positions, then ANDs the characters' bitsets shifted by their indices to obtain match positions. Preprocessing takes O(σ·n/w) and each pattern query O(m·n/w), where n is text length, m is pattern length, σ is alphabet size and w is the machine word size (e.g. 64).

Also called: bitap, shift-and, shift-or, bit-parallel string matching, bitset pattern matching, shift and algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__String_Matching_using_Bitsets.cpp](other/ShahjalalShohag__String_Matching_using_Bitsets.cpp) | ShahjalalShohag/code-library | specialized: lowercase a-z alphabet; fixed maximum text length 100009 |  | [Strings/String Matching using Bitsets.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/String%20Matching%20using%20Bitsets.cpp) |
