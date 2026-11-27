# factorial-modulo

combinatorial · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Lazily computes n! and its modular inverse modulo a compile-time prime, using growing static memo tables (inverse factorials are filled downward from a larger cached factorial). Use it as a building block for binomial coefficients and other modular combinatorics; queries are O(1) after O(n) amortized precomputation.

Also called: factorial, factorial modulo prime, fact and inv_fact, inverse factorial, factorials and inverse factorials, n! mod prime

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__factorial998.hpp](maspypy__factorial998.hpp) | maspypy/library | specialized: fixed modulus 998244353 and fixed length 1024 |  | [mod/factorial998.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/factorial998.hpp) |
| [other/indy256__BinomialCoefficients.java](other/indy256__BinomialCoefficients.java) | indy256/codelibrary | multi | multi-purpose file, main folder: binomial-coefficients | [java/combinatorics/BinomialCoefficients.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/combinatorics/BinomialCoefficients.java) |
| [other/kmyk__factorial.hpp](other/kmyk__factorial.hpp) | kmyk/competitive-programming-library | general |  | [modulus/factorial.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/factorial.hpp) |
