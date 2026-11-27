# proof-number-search

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Proof number search is a best-first AND/OR search for two-player games that repeatedly expands the most provable node to prove or disprove a position, often bundled with a naive memoized minimax for comparison. Use it to solve game endgames; it still has exponential worst-case complexity in the search depth, but focuses effort on the most promising branches.

Also called: pns, pn-search, and-or search, game tree search, proof-number search, solver

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__proof_number_search.cc](other/spaghetti-source__proof_number_search.cc) | spaghetti-source/algorithm | general |  | [game/proof_number_search.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/game/proof_number_search.cc) |
