# partial-bell-number

combinatorial · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the partial Bell number B(n,k): the number of ways to partition n distinct elements into at most k nonempty unlabeled subsets, equivalently the sum of Stirling numbers of the second kind S(n,i) for i up to k. Use it for set-partition counting; a single value costs O(k log n) via an alternating power-sum formula, or O(1) per query after an O(NK) memoized precomputation of Stirling numbers.

Also called: partial bell numbers, bell number, restricted bell number, stirling numbers of the second kind, set partitions into at most k blocks, bell triangle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__bell.cpp](beet-aizu__bell.cpp) | beet-aizu/library | general |  | [combinatorics/bell.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/combinatorics/bell.cpp) |
| [ei1333__bell-number.hpp](ei1333__bell-number.hpp) | ei1333/library | general |  | [math/combinatorics/bell-number.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/bell-number.hpp) |
| [other/kmyk__bell_number.hpp](other/kmyk__bell_number.hpp) | kmyk/competitive-programming-library | general |  | [modulus/bell_number.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/bell_number.hpp) |
| [other/kmyk__twelvefold_way.hpp](other/kmyk__twelvefold_way.hpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: twelvefold-way | [modulus/twelvefold_way.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/twelvefold_way.hpp) |
