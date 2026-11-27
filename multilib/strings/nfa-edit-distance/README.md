# nfa-edit-distance

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the minimum edit (insert/delete/substitute) distance between the languages recognized by two NFAs by running Dijkstra over the product of their state sets; it can also build the NFAs from regular expressions. Use it to compare regular languages/regexes; the product has |Q1|·|Q2| states so it runs in roughly O(|Q1|·|Q2|·|Σ|·log(|Q1||Q2|)).

Also called: edit-distance, levenshtein-distance, regular-language-edit-distance, automata-edit-distance, nfa-levenshtein

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__edit_distance_NFA.cc](other/spaghetti-source__edit_distance_NFA.cc) | spaghetti-source/algorithm | multi | also: thompson-construction | [string/edit_distance_NFA.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/edit_distance_NFA.cc) |
