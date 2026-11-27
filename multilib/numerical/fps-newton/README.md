# fps-newton

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Newton iteration for formal power series: solves G(f) = 0 modulo x^deg by repeatedly doubling precision and updating f <- f - G(f)/G'(f). Use it for series inversion, sqrt, exp, log, and similar root-finding tasks; each step costs O(M(n)) polynomial multiplications, giving O(M(deg)) overall.

Also called: newton-iteration, newton-method-fps, formal-power-series-newton, polynomial-newton, newton-inversion

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__newton-method.hpp](NyaanNyaan__newton-method.hpp) | NyaanNyaan/library | general |  | [fps/newton-method.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/newton-method.hpp) |
