# trueskill

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A Bayesian skill-rating system that represents each player's skill as a Gaussian belief (mu, sigma) and updates it from pairwise game results using the TrueSkill (Bradley-Terry) approximation. Use it to rank players or compute pairwise win probabilities; with the fixed constants for two-player, no-team games, each update is O(1).

Also called: TrueSkill, gaussian rating, bayesian rating, skill rating, player rating, bradley-terry

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__bayesian_bradley_terry.py](other/spaghetti-source__bayesian_bradley_terry.py) | spaghetti-source/algorithm | specialized: two-player no-team comparisons with fixed constants (mu=25, sigma=25/3, beta=25/6) |  | [machine_learning/bayesian_bradley_terry.py](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/machine_learning/bayesian_bradley_terry.py) |
