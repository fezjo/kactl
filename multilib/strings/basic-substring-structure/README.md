# basic-substring-structure

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

The Basic Substring Structure (BASS) is a linear-size string index that groups all substrings of a string into O(n) staircase-shaped blocks by equivalence class, allowing a substring to be located in O(1) and pattern-occurrence counts over any substring range to be answered quickly. Built from the suffix arrays of the string and its reverse (here with rolling hashes) in about O(n log n) time and O(n) space; use it as the foundation for internal dictionary matching and other all-substring counting queries.

Also called: BASS, basic substring structure, substring structure, internal dictionary matching, substring block decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__basic_substring_structure.hpp](maspypy__basic_substring_structure.hpp) | maspypy/library | specialized: strings only; uses suffix arrays of S and reverse(S), rolling hash (u64) and Cartesian trees; file contains only the build phase |  | [string/basic_substring_structure.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/basic_substring_structure.hpp) |
