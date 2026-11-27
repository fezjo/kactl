# prefix-automaton

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A KMP prefix automaton precomputes, for each matched-prefix state and input character, the next state, giving O(1) per-character transitions after O(n·alphabet) preprocessing. This implementation builds a 26-letter automaton and combines it with memoized DP to choose letters for '?' wildcards so as to maximize occurrences of a single pattern.

Also called: kmp automaton, kmp prefix automaton, prefix-function automaton, pattern matching automaton, knuth-morris-pratt automaton

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Prefix_Automaton.cpp](other/ShahjalalShohag__Prefix_Automaton.cpp) | ShahjalalShohag/code-library | specialized: lowercase a-z only, single pattern, '?' wildcards, mod 1e9+7, standalone program |  | [Strings/Prefix Automaton.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Prefix%20Automaton.cpp) |
