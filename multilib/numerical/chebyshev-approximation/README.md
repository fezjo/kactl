# chebyshev-approximation

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Approximates a smooth function on an interval [a,b] by a truncated Chebyshev series, computing coefficients via cosine-transform sampling and orthogonality, evaluating with Clenshaw's recurrence, and supporting term-by-term differentiation and integration. Used for high-accuracy numerical function approximation; computing the n coefficients takes O(n^2) (or O(n log n) with an FFT-based transform) and evaluation is O(n).

Also called: chebyshev-interpolation, chebyshev-series, chebyshev-polynomial, clenshaw-recurrence, clenshaw-curtis, function-approximation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__chebyshev.cc](other/spaghetti-source__chebyshev.cc) | spaghetti-source/algorithm | general |  | [numeric/chebyshev.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/chebyshev.cc) |
