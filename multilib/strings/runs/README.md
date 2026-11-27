# runs

strings · 5 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Enumerates all runs of a string — maximal periodic substrings with exponent at least two, reported as (l, r, period) triples. Use it for string-periodicity and repetition problems; there are at most n runs and they can be found in O(n log n) time via divide-and-conquer with Z-algorithms or via suffix-array LCE queries.

Also called: run enumeration, enumerate runs, all runs, periodic substrings, repetitions, main-lorentz

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__develop__run-enumerate.hpp](NyaanNyaan__develop__run-enumerate.hpp) | NyaanNyaan/library | general |  | [unused/develop/run-enumerate.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/develop/run-enumerate.hpp) |
| [NyaanNyaan__run-enumerate.hpp](NyaanNyaan__run-enumerate.hpp) | NyaanNyaan/library | general |  | [string/run-enumerate.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/run-enumerate.hpp) |
| [Runs.h](Runs.h) | kth/kactl | general |  | [content/strings/Runs.h](../../../content/strings/Runs.h) |
| [beet-aizu__run.cpp](beet-aizu__run.cpp) | beet-aizu/library | general |  | [string/run.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/run.cpp) |
| [maspypy__find_runs.hpp](maspypy__find_runs.hpp) | maspypy/library | general |  | [string/find_runs.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/find_runs.hpp) |
| [other/bqi343__TandemRepeats.h](other/bqi343__TandemRepeats.h) | bqi343/cp-notebook | general |  | [Implementations/content/strings (14)/Light/TandemRepeats.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Light/TandemRepeats.h) |
