# beam-search-1d

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Approximates the minimum or maximum of an integer function f over a half-open interval [x1,x2) using beam search: it repeatedly splits the most promising intervals at their midpoints and keeps only the top beam_width candidates by value, returning the best (f(x), x). Use it when the domain is too large for exact search; it runs in O(beam_width * log(x2-x1)) time and becomes exact when beam_width is large enough.

Also called: 1D beam search, beam search optimization, optimize-1d-beam, optimize_1d_beam, beam-search minimization, limited-width best-first search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__optimize_1d_beam.hpp](maspypy__optimize_1d_beam.hpp) | maspypy/library | specialized: one-dimensional integer function optimization over a single half-open interval only |  | [other/optimize_1d_beam.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/optimize_1d_beam.hpp) |
