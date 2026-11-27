# palindrome-range-count

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Answers queries for the number of palindromic substrings contained in a substring s[l..r] of a string, using Manacher's odd/even radius arrays together with wavelet trees over derived arrays that support range sum and less-than-or-equal queries. Preprocessing takes O(n log n) and each range query is answered in O(log n).

Also called: number-of-palindromes-in-range, counting-palindromic-substrings, palindromes-in-range, palindromic-substrings-in-range, palindrome-count-query, cf-245h

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_Palindromes_in_Range.cpp](other/ShahjalalShohag__Number_of_Palindromes_in_Range.cpp) | ShahjalalShohag/code-library | multi | also: manacher, wavelet-tree | [Strings/Number of Palindromes in Range.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Number%20of%20Palindromes%20in%20Range.cpp) |
