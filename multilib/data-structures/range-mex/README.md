# range-mex

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A data structure for answering range MEX (minimum excluded non-negative value) queries on an array that also supports point updates. It uses square-root decomposition, precomputing a MEX structure for every pair of blocks and recomputing only the two ragged ends of each query on the fly, giving roughly O(sqrt(n)) per query and update after O(n sqrt(n)) preprocessing.

Also called: range minimum excluded, mex query, range mex with updates, online mo's algorithm, sqrt decomposition mex

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__MOs_Online.cpp](other/ShahjalalShohag__MOs_Online.cpp) | ShahjalalShohag/code-library | specialized: range MEX queries with point updates over a static-length array |  | [Data Structures/MOs Online.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/MOs%20Online.cpp) |
