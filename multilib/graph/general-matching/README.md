# general-matching

graph · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes a maximum cardinality matching in a general (non-bipartite) graph using Gabow's blossom algorithm with DSU contraction and potential-based searches. Use it when the graph is not bipartite, where standard bipartite matching does not apply; it runs in about O(√n m log n) time.

Also called: blossom, maximum matching, edmonds blossom, non-bipartite matching, gabow blossom, max cardinality matching, general-graph-matching, maximum-matching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [GeneralMatchingRandomized.h](GeneralMatchingRandomized.h) | kth/kactl | general |  | [content/graph/GeneralMatchingRandomized.h](../../../content/graph/GeneralMatchingRandomized.h) |
| [other/dacin21__Gabow_blossom_min25.cpp](other/dacin21__Gabow_blossom_min25.cpp) | dacin21/dacin21_codebook | general |  | [matching/Gabow_blossom_min25.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/matching/Gabow_blossom_min25.cpp) |
| [other/indy256__MaxGeneralMatchingEsqrtV.java](other/indy256__MaxGeneralMatchingEsqrtV.java) | indy256/codelibrary | general |  | [java/graphs/matchings/MaxGeneralMatchingEsqrtV.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/matchings/MaxGeneralMatchingEsqrtV.java) |
| [other/indy256__max_general_matching_EsqrtV.cpp](other/indy256__max_general_matching_EsqrtV.cpp) | indy256/codelibrary | general |  | [cpp/graphs/matchings/max_general_matching_EsqrtV.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/matchings/max_general_matching_EsqrtV.cpp) |
