# connected-component-dp

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A memoized dynamic program that counts, modulo 1e9+7, the ways to partition sorted points into connected components with a prescribed accumulated value, tracking index, component count, sum and open borders. Use it for connectivity-counting problems such as JOI 2016 Skyscraper; the state space gives roughly O(N·k·sum·borders) time for the bounded parameters.

Also called: connectivity dp, connected components dp, component dp, JOI skyscraper, profile connectivity dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Connected_Component_DP.cpp](other/ShahjalalShohag__Connected_Component_DP.cpp) | ShahjalalShohag/code-library | specialized: mod 1e9+7; fixed N=105 and k<=1000; JOI16 Skyscraper-specific transitions |  | [Dynamic Programming Optimizations/Connected Component DP.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Connected%20Component%20DP.cpp) |
