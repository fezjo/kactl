# next-occurrence-array

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Preprocesses a string into a table x[i][c] holding the smallest index j >= i with s[j] == c (or n if absent), built in O(26·n) by scanning backwards. Use it to answer 'next occurrence of character c at or after position i' queries in O(1); typically restricted to lowercase letters 'a'-'z'.

Also called: next-occurrence, next-occurrence-table, next-char-position, next-position, next-index

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__string-skip-list.inc.cpp](other/kmyk__string-skip-list.inc.cpp) | kmyk/competitive-programming-library | specialized: lowercase letters 'a'-'z' only; returns next-occurrence index (n if absent) for each position and character |  | [old/string-skip-list.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/string-skip-list.inc.cpp) |
