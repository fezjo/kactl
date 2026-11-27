# subset-construction

strings · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Compiles a regular expression into an epsilon-NFA via Thompson-style fragments, then determinizes it into a DFA using the subset (Robin-Scott) construction. Use it for regex recognition, lexer generation, or any NFA-to-DFA conversion; determinization is polynomial in the resulting DFA size but can be exponential in the number of NFA states.

Also called: nfa-to-dfa, thompson-construction, regex-to-dfa, dfa-construction, determinization, epsilon-nfa

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__NFAtoDFA.cc](other/spaghetti-source__NFAtoDFA.cc) | spaghetti-source/algorithm | multi | also: thompson-construction, recursive-descent-parser | [string/NFAtoDFA.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/NFAtoDFA.cc) |
| [other/spaghetti-source__edit_distance_NFA.cc](other/spaghetti-source__edit_distance_NFA.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: nfa-edit-distance | [string/edit_distance_NFA.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/edit_distance_NFA.cc) |
