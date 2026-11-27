# multi-armed-bandit

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An N-armed bandit solver for online reward maximization: it plays arms round-robin for the first 5N steps to estimate their means, then draws an arm with probability proportional to exp(mean/temperature), with the temperature re-estimated over time. Use it to balance exploration and exploitation when reward distributions are unknown; each play costs O(N) to form the softmax weights.

Also called: n-armed-bandit, bandit-problem, softmax-bandit, boltzmann-bandit, exploration-exploitation, reward-maximization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__multi-armed-bandit.hpp](NyaanNyaan__multi-armed-bandit.hpp) | NyaanNyaan/library | general |  | [marathon/multi-armed-bandit.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/marathon/multi-armed-bandit.hpp) |
