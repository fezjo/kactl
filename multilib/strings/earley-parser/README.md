# earley-parser

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

An Earley parser decides whether an input string belongs to a context-free grammar by growing a chart of parse states across the input. Worst case is O(|G|^2 n^3) time, typically O(|G|^2 n^2) on simple grammars; this variant is recognition-only and does not support epsilon productions.

Also called: earley algorithm, earley parsing, cfg parser, context-free grammar parser, chart parser, earley recognizer

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__earley.cc](other/spaghetti-source__earley.cc) | spaghetti-source/algorithm | specialized: epsilon productions not supported; recognition only (boolean result); character terminals only |  | [string/earley.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/earley.cc) |
