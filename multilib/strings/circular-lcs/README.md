# circular-lcs

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the maximum longest common subsequence length over all cyclic shifts (rotations) of two strings in O(nm) time. Use it when either string may be rotated before comparison; a DP over the doubled string is reused across rotations via a rerooting/difference-table trick.

Also called: cyclic-lcs, cyclic longest common subsequence, maximum LCS over cyclic shifts, cyclic-shift LCS, LCS with rotations, rotation LCS

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Cyclic_LCS.cpp](other/ShahjalalShohag__Cyclic_LCS.cpp) | ShahjalalShohag/code-library | specialized: LCS over all cyclic shifts of two strings, O(nm) time, fixed maximum length 2010 via static arrays |  | [Strings/Cyclic LCS.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Cyclic%20LCS.cpp) |
