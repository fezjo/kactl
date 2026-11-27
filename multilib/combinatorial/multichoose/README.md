# multichoose

combinatorial · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

The multichoose number n H r = C(n+r-1, r) counts the number of multisets of size r chosen from n types (combinations with repetition), computed modulo a compile-time prime MOD. Use it for star-and-bars counting or multiset selection; it runs in O(1) per query after O(n) factorial precomputation, or in O(r) with no precomputation.

Also called: combinations with repetition, multiset coefficient, stars and bars, multiset combinations, n H r

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__multichoose.hpp](other/kmyk__multichoose.hpp) | kmyk/competitive-programming-library | general |  | [modulus/multichoose.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/multichoose.hpp) |
| [other/kmyk__multichoose_simple.hpp](other/kmyk__multichoose_simple.hpp) | kmyk/competitive-programming-library | general |  | [modulus/multichoose_simple.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/multichoose_simple.hpp) |
