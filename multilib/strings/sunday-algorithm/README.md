# sunday-algorithm

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Sunday's string matching finds all occurrences of a pattern in a text: it aligns the pattern left-to-right and, after checking a window, shifts by a bad-character skip value for the character just past the window. It builds the 256-entry skip table in O(m) space and runs in O(nm) worst case (fast on random input), so prefer KMP or Z-function when linear worst-case time is needed.

Also called: Sunday's algorithm, quick search, Sunday string matching, Sunday search, Boyer-Moore-Horspool variant

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__sunday.cc](other/spaghetti-source__sunday.cc) | spaghetti-source/algorithm | general |  | [string/sunday.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/sunday.cc) |
