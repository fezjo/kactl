# perfect-matching-xor

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Enumerates all distinct XOR values obtainable as the XOR-sum of chosen entries a[i][p[i]] over every permutation p, i.e. every perfect matching of a complete bipartite assignment matrix. Use it to list achievable XOR totals without iterating over n! permutations: it starts from the identity matching, explores permutations reachable by transpositions (swapping two assigned columns), and memoizes visited XOR values, costing O(2^B · n²) time for B-bit values (about 1024 states when values fit in 10 bits).

Also called: all-perfect-matching-xor-values, xor-perfect-matching, assignment-xor, permutation-xor, matching-xor, xor-assignment

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__All_Possible_Perfect_Matching_XOR_Values.cpp](other/ShahjalalShohag__All_Possible_Perfect_Matching_XOR_Values.cpp) | ShahjalalShohag/code-library | specialized: complete bipartite assignment matrix only; XOR values fit in 1024 states, fixed N=1030, 1-indexed |  | [Math/All Possible Perfect Matching XOR Values.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/All%20Possible%20Perfect%20Matching%20XOR%20Values.cpp) |
