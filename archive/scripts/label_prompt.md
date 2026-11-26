# Labelling prompts (deepseek-v4-1-flash subagents)

The labels in `data/labels_forks.json` / `data/labels_kactl.json` were produced by language-model agents, in three
passes. Everything else in the archive is derived deterministically from them.

1. **Label each file** (chunks of ~137 cards from `data/cards_*.json`): for every card decide which algorithm or
   data structure the file implements from its description, identifiers and first code lines, not only the file
   name. Output `{id, algo, category, kind}`; `algo` is a lowercase kebab-case textbook name, `category` one of
   graph, tree, flow-matching, string, data-structure, geometry, number-theory, math-algebra, polynomial-fft, dp,
   combinatorics, search-optimization, sorting, misc-utility, contest-template, other; `kind` one of algorithm,
   problem-solution, template-or-utility, notes, other (only `algorithm` ends up in the archive).
2. **Merge synonyms** (`data/label_map.json`): one agent read all ~808 distinct labels and mapped synonyms,
   plurals, and spelling variants onto one canonical label.
3. **Reconcile kactl and fork labels** (`data/reconcile_map.json`): map the remaining differences between the names
   used for kactl files and for fork files (e.g. `lowest-common-ancestor` / `lca`).
4. **Explanations** (`data/explanations.json`): one or two sentences per algorithm, written from the titles and code
   heads of its implementations (generated, not hand-checked).

The classification of *which* files are new, derived, rewritten, copied, modified or only reformatted is not done
by a model: it is `fork_scan.py` (token based, comments and whitespace stripped).
