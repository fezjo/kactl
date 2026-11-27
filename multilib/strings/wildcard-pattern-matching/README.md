# wildcard-pattern-matching

strings · 3 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds all positions where a pattern matches a text with a designated wildcard symbol that stands for any character, using FFT/NTT convolutions in O(n log n) time. Use it when all wildcard occurrences must be found faster than checking each alignment directly; variants use the (a−b)² identity with three convolutions or a randomized single convolution.

Also called: wildcard matching, pattern matching with wildcards, wildcard text search, FFT pattern matching, joker pattern matching, wildcard string search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__wildcard-pattern-matching.hpp](NyaanNyaan__wildcard-pattern-matching.hpp) | NyaanNyaan/library | specialized: three fixed NTT moduli (998244353, 924844033, 1012924417); wildcard value defaults to 0 |  | [string/wildcard-pattern-matching.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/wildcard-pattern-matching.hpp) |
| [ei1333__wildcard-pattern-matching.hpp](ei1333__wildcard-pattern-matching.hpp) | ei1333/library | general |  | [string/wildcard-pattern-matching.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/string/wildcard-pattern-matching.hpp) |
| [maspypy__wildcard_pattern_matching.hpp](maspypy__wildcard_pattern_matching.hpp) | maspypy/library | specialized: wildcard fixed to '?', modulus fixed to 998244353, randomized single-modulus computation via middle_product |  | [string/wildcard_pattern_matching.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/wildcard_pattern_matching.hpp) |
| [other/ShahjalalShohag__String_Matching_With_FFT.cpp](other/ShahjalalShohag__String_Matching_With_FFT.cpp) | ShahjalalShohag/code-library | multi | also: fft, polynomial-multiplication | [Strings/String Matching With FFT.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/String%20Matching%20With%20FFT.cpp) |
| [other/ahsoltan__WildcardMatching.h](other/ahsoltan__WildcardMatching.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | specialized: single wildcard character '*' by default, randomized Monte Carlo, requires |T| <= |S| |  | [content/strings/WildcardMatching.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/strings/WildcardMatching.h) |
