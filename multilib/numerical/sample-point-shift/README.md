# sample-point-shift

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given the values y(0..d) of a polynomial at consecutive integer points, computes y(t), y(t+1), ..., y(t+m-1) via Lagrange interpolation using factorial weights and a single convolution. Use when only consecutive-point samples are known but values at a shifted block are needed, in O((n+m) log(n+m)) time.

Also called: polynomial-shift, shift-sample-points, sample-point-shifting, polynomial-evaluation-shift, shifted-evaluation, shift-values-of-polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sample-point-shift.hpp](NyaanNyaan__sample-point-shift.hpp) | NyaanNyaan/library | general |  | [fps/sample-point-shift.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/sample-point-shift.hpp) |
| [ei1333__sample-point-shift.hpp](ei1333__sample-point-shift.hpp) | ei1333/library | general |  | [math/combinatorics/sample-point-shift.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/sample-point-shift.hpp) |
