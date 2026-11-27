# fraction-binary-search

various · 3 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds the fraction p/q (with bounded numerator and denominator) that brackets a rational threshold under a monotone boolean predicate, by walking the Stern-Brocot tree via continued-fraction / alternating-step doubling. Use it for min-max rational optimization such as 'smallest fraction satisfying f'; it runs in O(log N) time where N bounds the numerator/denominator.

Also called: stern-brocot-search, stern-brocot-binary-search, continued-fraction-binary-search, rational-binary-search, fracbs, fractional-binary-search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [FracBinarySearch.h](FracBinarySearch.h) | kth/kactl | general |  | [content/number-theory/FracBinarySearch.h](../../../content/number-theory/FracBinarySearch.h) |
| [NyaanNyaan__stern-brocot-tree-binary-search.hpp](NyaanNyaan__stern-brocot-tree-binary-search.hpp) | NyaanNyaan/library | general |  | [math/stern-brocot-tree-binary-search.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/stern-brocot-tree-binary-search.hpp) |
| [maspypy__rational_binary_search.hpp](maspypy__rational_binary_search.hpp) | maspypy/library | specialized: unsigned integer arithmetic, monotone 0/1 predicate on fractions with numerator and denominator bounded by N and no 3N overflow |  | [nt/rational_binary_search.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/rational_binary_search.hpp) |
| [other/ShahjalalShohag__Fraction_Binary_Search.cpp](other/ShahjalalShohag__Fraction_Binary_Search.cpp) | ShahjalalShohag/code-library | general |  | [Miscellaneous/Fraction Binary Search.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Fraction%20Binary%20Search.cpp) |
| [other/bicsi__FracBinarySearch.h](other/bicsi__FracBinarySearch.h) | bicsi/kactl (adds an algorithm kactl lacks) | general |  | [content/numerical/FracBinarySearch.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/FracBinarySearch.h) |
