# letter-position-index

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Precomputes sorted position lists for each lowercase letter of a string so you can find the first occurrence of a character at or after a given index in O(log n), and test whether a pattern is a subsequence in O(|t| log n). Builds in O(n).

Also called: next-occurrence, next-occurrence-index, subsequence-query, letter-positions, character-position-index, occurrence-index

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__LetterPositions.h](other/potatoesandfrenchfries__LetterPositions.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: lowercase English letters a-z only; next-occurrence and subsequence queries |  | [content/appendix/LetterPositions.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/LetterPositions.h) |
