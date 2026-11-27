# longest-common-subsequence

strings · 3 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Computes the length (and optionally the actual subsequence) of the longest subsequence common to two sequences, used when comparing or aligning sequences. Uses dynamic programming in O(nm) time with O(m) memory for the length, or O(nm) for reconstruction; variants answer LCS against all substrings or all rotations of one string.

Also called: lcs, longest common subsequence, common subsequence, lcs length, lcs reconstruction

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ALCS.h](ALCS.h) | kth/kactl | general |  | [content/strings/ALCS.h](../../../content/strings/ALCS.h) |
| [AllSubstringLCS.h](AllSubstringLCS.h) | kth/kactl | specialized: LCS of s against all substrings of t only; fixed maximum length 2002 via static arrays |  | [content/strings/AllSubstringLCS.h](../../../content/strings/AllSubstringLCS.h) |
| [maspypy__longest_common_subsequence.hpp](maspypy__longest_common_subsequence.hpp) | maspypy/library | general |  | [string/longest_common_subsequence.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/longest_common_subsequence.hpp) |
| [other/ShahjalalShohag__All_Substring_Longest_Common_Subsequence.cpp](other/ShahjalalShohag__All_Substring_Longest_Common_Subsequence.cpp) | ShahjalalShohag/code-library | specialized: LCS of a fixed string against all substrings of another; length at most 2001 |  | [Strings/All Substring Longest Common Subsequence.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/All%20Substring%20Longest%20Common%20Subsequence.cpp) |
| [other/bqi343__CircularLCS.h](other/bqi343__CircularLCS.h) | bqi343/cp-notebook | specialized: LCS only against all rotations of one string (circular LCS), for string inputs |  | [Implementations/content/various/CircularLCS.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/various/CircularLCS.h) |
| [other/bqi343__LCS__6_.cpp](other/bqi343__LCS__6_.cpp) | bqi343/cp-notebook | general |  | [Other Implementations/06 - DP/LCS (6).cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/06%20-%20DP/LCS%20(6).cpp) |
| [other/indy256__StringDistances.java](other/indy256__StringDistances.java) | indy256/codelibrary | multi | also: levenshtein-distance | [java/strings/StringDistances.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/strings/StringDistances.java) |
