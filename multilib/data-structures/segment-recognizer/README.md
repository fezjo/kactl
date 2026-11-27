# segment-recognizer

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Preprocesses a string x and a finite automaton M so the state reached by reading any substring x[i,j) from an initial state s can be answered in O(|M|) time. It works by storing every transition run from each start position/state and merging runs that lead to identical states (a factorization forest), using O(|M||x|) time and space — useful when many substring-automaton queries must be answered and |M| is small.

Also called: factorization forest, automaton substring query, range automaton query, substring automaton query, DFA range query, factorization forests

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__segment_recognizer.cc](other/spaghetti-source__segment_recognizer.cc) | spaghetti-source/algorithm | general |  | [data_structure/segment_recognizer.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/segment_recognizer.cc) |
