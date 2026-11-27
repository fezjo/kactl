# taylor-shift

numerical · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the Taylor shift f(x+c) of a formal power series or polynomial from its coefficient list, truncated to a given length. Uses factorials and a single convolution (NTT) after reversing coefficients, running in O(n log n).

Also called: polynomial-shift, fps-shift, formal-power-series-shift, taylor-expansion, compose-x-plus-c

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__taylor-shift.hpp](NyaanNyaan__taylor-shift.hpp) | NyaanNyaan/library | general |  | [fps/taylor-shift.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/taylor-shift.hpp) |
| [beet-aizu__shift.cpp](beet-aizu__shift.cpp) | beet-aizu/library | specialized: Taylor shift of a formal power series; requires factorial and inverse-factorial tables from FormalPowerSeries base |  | [formalpowerseries/shift.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/formalpowerseries/shift.cpp) |
| [maspypy__poly_taylor_shift.hpp](maspypy__poly_taylor_shift.hpp) | maspypy/library | general |  | [poly/poly_taylor_shift.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/poly_taylor_shift.hpp) |
