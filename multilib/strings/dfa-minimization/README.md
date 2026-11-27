# dfa-minimization

strings · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Minimizes a deterministic finite automaton to an equivalent DFA with the fewest states using Hopcroft's partition-refinement algorithm, in O(|A| n log n) time. Use it to compress an automaton before tasks such as digit DP or word-acceptance queries.

Also called: automaton minimization, Hopcroft minimization, DFA reduction, minimize automaton, finite automaton minimization, minimum equivalent DFA

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__DFA.hpp](maspypy__DFA.hpp) | maspypy/library | multi | also: dfa-inference, active-automata-learning | [other/DFA.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/DFA.hpp) |
| [other/spaghetti-source__dfa_minimization.cc](other/spaghetti-source__dfa_minimization.cc) | spaghetti-source/algorithm | specialized: alphabet fixed to 10 digit symbols 0-9; only reachable states are minimized |  | [string/dfa_minimization.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/dfa_minimization.cc) |
