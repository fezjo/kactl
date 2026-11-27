# surreal-number

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A number type representing surreal numbers as exact dyadic rationals p / 2^q, supporting addition, subtraction, comparison, and the game-theory operations (left/right children, larger/smaller, reduce). Use it as the value type when evaluating combinatorial games such as partisan games or Hackenbush; arithmetic and comparison are O(1) using 64-bit shifts and normalization.

Also called: surreal, Conway surreal number, SurrealNumber, dyadic-rational, dyadic-fraction, game-value

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__surreal-number.hpp](NyaanNyaan__surreal-number.hpp) | NyaanNyaan/library | general |  | [game/surreal-number.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/game/surreal-number.hpp) |
