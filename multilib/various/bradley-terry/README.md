# bradley-terry

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Estimates player/item strengths for the Bradley-Terry pairwise-comparison model from recorded win counts by maximizing the log-likelihood via a minorization-maximization (MM) iteration. Use it to rank competitors from pairwise comparison results; each round costs O(n^2) for n players and typically converges in few iterations.

Also called: bradley-terry-model, pairwise-comparison-model, paired-comparison, player-strength-estimation, mm-iteration, rating-estimation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__bradley_terry.cc](other/spaghetti-source__bradley_terry.cc) | spaghetti-source/algorithm | general |  | [machine_learning/bradley_terry.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/machine_learning/bradley_terry.cc) |
