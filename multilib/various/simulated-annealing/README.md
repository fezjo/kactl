# simulated-annealing

various · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A randomized optimization metaheuristic for approximating global optima over a large state space, accepting worse moves with a temperature-dependent probability while cooling over time to escape local minima. Implementations are usually time-budgeted and do O(1) work per proposed move, using problem-specific state tweaks.

Also called: SA, annealing, metropolis acceptance, stochastic local search, annealing search, randomized local search, Metropolis acceptance, heuristic optimization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sa-manager.hpp](NyaanNyaan__sa-manager.hpp) | NyaanNyaan/library | general |  | [marathon/sa-manager.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/marathon/sa-manager.hpp) |
| [NyaanNyaan__simulated-annealing.hpp](NyaanNyaan__simulated-annealing.hpp) | NyaanNyaan/library | general |  | [marathon/simulated-annealing.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/marathon/simulated-annealing.hpp) |
| [other/ahsoltan__SA.py](other/ahsoltan__SA.py) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/various/SA.py](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/various/SA.py) |
| [other/indy256__SimulatedAnnealing.java](other/indy256__SimulatedAnnealing.java) | indy256/codelibrary | specialized: Euclidean TSP with 2-opt segment-reversal moves over random 2D points |  | [java/optimization/SimulatedAnnealing.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/optimization/SimulatedAnnealing.java) |
