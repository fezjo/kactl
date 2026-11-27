# shortest-border

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a string and a substring S[L..R), computes the length of its shortest border (a nonempty prefix that is also a suffix), or R-L if no border exists. Uses LCP queries on a prebuilt suffix array to answer each query in O(sqrt N) time; useful for batched substring-border queries such as Codeforces 1043G.

Also called: shortest border of substring, smallest border, substring border query, shortest prefix suffix, shortest bordered substring, border of substring

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__substring_shortest_border.hpp](maspypy__substring_shortest_border.hpp) | maspypy/library | specialized: requires a prebuilt suffix array with ISA and LCP arrays; answers only substring shortest-border queries in O(sqrt N) |  | [string/substring_shortest_border.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/substring_shortest_border.hpp) |
