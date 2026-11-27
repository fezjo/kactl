# suffix-tree

strings · 2 at the top level (kactl / tier 1) · 7 in `other/` (tier 2)

A suffix tree is a compressed trie of all suffixes of a string, used for fast substring search, longest common substring, and counting distinct substrings. It is typically built in O(n) time (or O(n log sigma) for larger alphabets), e.g. with Ukkonen's algorithm, though it can also be derived from a suffix array and LCP array.

Also called: suffix trie, ukkonen, compressed suffix tree, longest common substring, PAT tree, position tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [SuffixTree.h](SuffixTree.h) | kth/kactl | specialized: lowercase 'a'-'z' alphabet only (ALPHA=26), fixed capacity N=200010 |  | [content/strings/SuffixTree.h](../../../content/strings/SuffixTree.h) |
| [maspypy__suffix_tree.hpp](maspypy__suffix_tree.hpp) | maspypy/library | general |  | [string/suffix_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/suffix_tree.hpp) |
| [other/bqi343__SuffixTree.h](other/bqi343__SuffixTree.h) | bqi343/cp-notebook | general |  | [Implementations/content/strings (14)/Heavy/SuffixTree.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Heavy/SuffixTree.h) |
| [other/bqi343__suffixTree_kactl.h](other/bqi343__suffixTree_kactl.h) | bqi343/cp-notebook | specialized: lowercase 'a'-'z' alphabet only (ALPHA=26), fixed capacity N=200010 |  | [Implementations/content/strings (14)/Heavy/suffixTree_kactl.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Heavy/suffixTree_kactl.h) |
| [other/hockyy__SuffixTree.h](other/hockyy__SuffixTree.h) | hockyy/kactl (small change to the kactl file) | specialized: lowercase 'a'-'z' alphabet only (ALPHA=26), fixed capacity N=200010 |  | [content/strings/SuffixTree.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/strings/SuffixTree.h) |
| [other/indy256__SuffixTree.java](other/indy256__SuffixTree.java) | indy256/codelibrary | general |  | [java/strings/SuffixTree.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/strings/SuffixTree.java) |
| [other/indy256__suffix_tree_breslauer_italiano.cpp](other/indy256__suffix_tree_breslauer_italiano.cpp) | indy256/codelibrary | general |  | [cpp/strings/suffix_tree_breslauer_italiano.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/strings/suffix_tree_breslauer_italiano.cpp) |
| [other/indy256__suffix_tree_ukkonen.cpp](other/indy256__suffix_tree_ukkonen.cpp) | indy256/codelibrary | general |  | [cpp/strings/suffix_tree_ukkonen.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/strings/suffix_tree_ukkonen.cpp) |
| [other/spaghetti-source__suffix_tree.cc](other/spaghetti-source__suffix_tree.cc) | spaghetti-source/algorithm | general |  | [string/suffix_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/suffix_tree.cc) |
