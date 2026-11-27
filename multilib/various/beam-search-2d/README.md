# beam-search-2d

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Approximates the minimum or maximum of a function f(x,y) over an integer rectangle using a randomized coarse-to-fine beam search with hash-based deduplication. Use it when the function has no exploitable structure and an approximate optimum suffices; it costs about O(beam_width · (log rangeX + log rangeY)) function evaluations.

Also called: 2d beam search, optimize 2d function, stochastic optimization, random search 2d, hill climbing 2d, beam search optimization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__optimize_2d.hpp](maspypy__optimize_2d.hpp) | maspypy/library | specialized: maximize/minimize a function over a 2D integer rectangle with randomized hash dedup |  | [other/optimize_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/optimize_2d.hpp) |
