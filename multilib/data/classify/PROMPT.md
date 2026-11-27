# Task: classify competitive-programming implementations

Repo root: /home/fezjo/src/kactl. Your input file is a JSON list of ~12 implementations: {id, file, repo}. They were put in one batch because they look similar; **some are the same algorithm, some only look similar**. Read each file (Read tool, first 150 lines are enough; do not compile or run anything). Then write ONE JSON file (path given in your task) containing a list with one object per input id:

{
 "id": <input id>,
 "core": "<the single main algorithm / data structure this file implements, lowercase, hyphenated, the most standard name, e.g. segment-tree, lazy-segment-tree, hungarian-algorithm, kmp>",
 "names": ["4-6 different common names / spellings / abbreviations people use for this algorithm, incl. the core name; e.g. 'KMP', 'Knuth-Morris-Pratt', 'prefix function', 'failure function'"],
 "summary": "exactly two sentences: what it computes / supports (operations, complexity), and what is distinctive about this implementation (e.g. interface, restrictions)",
 "scope": "general" | "specialized" | "multi",
 "specialization": "if scope=specialized: what it is restricted to (e.g. 'range sum only', 'max only', 'fixed modulus 998244353', 'bipartite graphs only', 'integers only'); else ''",
 "also": ["if scope=multi: the OTHER algorithms/data structures this single file additionally implements (standard names, e.g. 'fenwick-tree', 'sparse-table'); else []"],
 "same_as": [<ids in this batch that implement the same core algorithm as this file, including itself>]
}

Rules:
- Decide per file what it REALLY is from the code, not from its file name. File names and old labels are often wrong.
- Files that implement the same algorithm MUST get exactly the same `core` string. Files that are only similar (e.g. segment tree vs. Fenwick tree, treap vs. implicit treap, suffix array vs. suffix automaton, Dinic vs. push-relabel, 2D vs 1D) MUST get different `core` strings. Implicit and keyed treaps are different; persistent and ephemeral versions are different; offline and online versions are different.
- scope "general": the standard, parameterised version (e.g. segment tree over any monoid). "specialized": hard-wired to one operation/type/constraint (e.g. segment tree for max only) — keep `core` the general name (segment-tree) and describe the restriction in `specialization`. "multi": one file that implements several distinct algorithms/DS (a geometry library, a number-theory bundle, a "toolkit") — `core` = the most prominent, list the rest in `also`.
- If the file is a fragment, a utility, or not an algorithm at all, still give your best `core` and say so in `summary`.
- Keep summaries factual; do not invent features you did not see in the file.
- Write the output file incrementally if the batch is large; at the end verify it parses as JSON and has one entry per input id. Reply only 'done: N'.
