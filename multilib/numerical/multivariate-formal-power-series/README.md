# multivariate-formal-power-series

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A multivariate formal power series type that stores coefficients in a flat array over a mixed-radix base vector, with indexed access, arithmetic (+, -, *, /), differentiation, integration, inverse, log, exp and integer powers. Use it for multivariate generating-function arithmetic; multiplication uses multivariate NTT and the analytic operations use Newton iteration, giving roughly O(n log n) per operation for n total coefficients (times a factor depending on the number of variables) over an NTT-friendly modulus.

Also called: multivariate-fps, multivariate FPS, MFPS, multivariate power series, multivariate polynomial series, multivariate formal power series

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__multivariate-fps.hpp](NyaanNyaan__multivariate-fps.hpp) | NyaanNyaan/library | general |  | [fps/multivariate-fps.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/multivariate-fps.hpp) |
