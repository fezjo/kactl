# palindrome-decomposition-dp

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Uses a palindromic tree with series links to compute a monoid DP over every palindromic decomposition of a string in O(N log N) time and O(N) space, instead of enumerating exponentially many decompositions. Use it for aggregates such as the count, best cost, or any user-defined monoid over palindromic factorizations.

Also called: palindromic-tree, eertree, palindrome-tree, palindromic-decomposition, palindromic-factorization-dp, series-link-dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__palindrome_decomposition_dp.hpp](maspypy__palindrome_decomposition_dp.hpp) | maspypy/library | specialized: strings over letters a through z with fixed alphabet 26, a generic DP monoid supplied through F and G callbacks, and an optional even-length-only restriction |  | [string/palindrome_decomposition_dp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/palindrome_decomposition_dp.hpp) |
