# beam-search

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Generic beam search: expands states level by level, deduplicates generated successors by hash, and keeps only the highest-scoring beam_width states at each depth. Use it as a bounded-width heuristic search when states can be scored and you want an approximate best solution plus its action sequence; it runs in O(depth * beam_width * branching) time.

Also called: beam search, beam search algorithm, width-limited search, k-best search, heuristic beam search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__beam_search.hpp](maspypy__beam_search.hpp) | maspypy/library | general |  | [heuristic/beam_search.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/heuristic/beam_search.hpp) |
