# genetic-algorithm

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A population-based metaheuristic that evolves candidate solutions through selection, crossover and mutation; used for hard optimization problems such as Euclidean TSP, here with permutation chromosomes and 2-opt reversal mutation. It is an approximate, anytime method with no optimality guarantee, running in about O(generations × population × n) time (default 10,000 generations).

Also called: ga, evolutionary-algorithm, genetic-search, metaheuristic, population-based-optimization, tsp-heuristic

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__GeneticAlgorithm.java](other/indy256__GeneticAlgorithm.java) | indy256/codelibrary | specialized: TSP on 2D points with permutation chromosomes, segment crossover and 2-opt reversal mutation; fixed population 100, mutation rate 0.3, 10000 generations |  | [java/optimization/GeneticAlgorithm.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/optimization/GeneticAlgorithm.java) |
