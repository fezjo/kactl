# random-number-generator

various · 3 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A pseudo-random number generator utility that produces uniformly distributed random integers/values, used as a source of randomness in randomized algorithms, hashing and treaps. Common variants include xorshift-family generators and wrappers around std::mt19937, each producing a value in O(1) time per call.

Also called: rng, random, prng, pseudo-random-number-generator, xorshift, uniform-random

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__random-number-generator.hpp](ei1333__random-number-generator.hpp) | ei1333/library | specialized: uniform integer generation in a half-open range |  | [other/random-number-generator.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/random-number-generator.hpp) |
| [ei1333__xor-shift.hpp](ei1333__xor-shift.hpp) | ei1333/library | specialized: fixed 64-bit xorshift with shifts (7, 9) and a fixed default seed; includes bounded and probability helpers |  | [other/xor-shift.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/xor-shift.hpp) |
| [maspypy__base.hpp](maspypy__base.hpp) | maspypy/library | specialized: clock-seeded 64-bit pseudo-random values |  | [random/base.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/random/base.hpp) |
| [other/kmyk__xorshift.inc.cpp](other/kmyk__xorshift.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/xorshift.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/xorshift.inc.cpp) |
