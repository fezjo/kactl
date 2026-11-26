# lowest-common-ancestor

graph / tree · kactl: 2 · verified forks: 4 · other forks: 19

Lowest common ancestor data structure using binary lifting or an Euler tour with a sparse-table RMQ. Answers LCA in O(log n) or O(1) after O(n log n) preprocessing, also supporting k-th ancestor queries.

| tier | file | repo | code lines | original |
|---|---|---|---|---|
| kactl | LCA.h | kth/kactl |  | content/graph/LCA.h |
| kactl | LCA2.h | kth/kactl |  | content/graph/LCA2.h |
| verified | KiK0S__LCA.h | KiK0S/xeppelin-kactl | 9 | [content/xeppelin-graph/LCA.h](https://github.com/KiK0S/xeppelin-kactl/blob/ae19f8eab10d11c11d936548d43585e7d65978e4/content/xeppelin-graph/LCA.h) |
| verified | bicsi__LCA.h | bicsi/kactl | 18 | [content/graph/LCA.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/LCA.h) |
| verified | hockyy__LCA.h | hockyy/kactl | 15 | [content/graph/LCA.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/LCA.h) |
| verified | surgutti__LCA2.h | surgutti/kactl-pokorfanclub | 41 | [content/graph/LCA2.h](https://github.com/surgutti/kactl-pokorfanclub/blob/9c1ba9b052bd7cc02c8d4b56821d046310022631/content/graph/LCA2.h) |
| other | others/AK16092003__LCA.h | AK16092003/icpc_notebook | 26 | [content/graph/LCA.h](https://github.com/AK16092003/icpc_notebook/blob/a4a2f4da579fd8ac9208f59ff7b54d0598fc15ed/content/graph/LCA.h) |
| other | others/AhmedEzzatG__LCA.h | AhmedEzzatG/ICPC-Luxor-reference | 51 | [content/graph/LCA.h](https://github.com/AhmedEzzatG/ICPC-Luxor-reference/blob/710f82b605afa52a5b8eab6cf1580d3648a2df66/content/graph/LCA.h) |
| other | others/Cellul4r__lca.h | Cellul4r/leetcode_rta_book | 25 | [content/template/lca.h](https://github.com/Cellul4r/leetcode_rta_book/blob/4c885b5a34f27e0a95b099772cd0648ba679392b/content/template/lca.h) |
| other | others/EnJeeEff__lca.cpp | EnJeeEff/dayte_teambook | 21 | [Teambook/lca.cpp](https://github.com/EnJeeEff/dayte_teambook/blob/8365b49a420a739c3686a9d636b7240483590a45/Teambook/lca.cpp) |
| other | others/EnJeeEff__LCA.cpp | EnJeeEff/dayte_teambook | 21 | [content/teambook/graph/LCA.cpp](https://github.com/EnJeeEff/dayte_teambook/blob/8365b49a420a739c3686a9d636b7240483590a45/content/teambook/graph/LCA.cpp) |
| other | others/Fuwad13__[FH] LCA.h | Fuwad13/kactl | 39 | [content/graph/[FH] LCA.h](https://github.com/Fuwad13/kactl/blob/a7355e801709e03081d0e63810dc0bf81c538438/content/graph/[FH] LCA.h) |
| other | others/Jack-Cruz__LCA.h | Jack-Cruz/kactl | 37 | [content/graph/LCA.h](https://github.com/Jack-Cruz/kactl/blob/4bf7fe808d1445caf8698283e0355c298689c700/content/graph/LCA.h) |
| other | others/MohamedElhagry__LCA.cpp | MohamedElhagry/kactl | 39 | [content/trees/LCA.cpp](https://github.com/MohamedElhagry/kactl/blob/98e851372cd2a65934ac5f81f860fe13fcb77ef8/content/trees/LCA.cpp) |
| other | others/MohamedElhagry__LCASimple.cpp | MohamedElhagry/kactl | 28 | [content/trees/LCASimple.cpp](https://github.com/MohamedElhagry/kactl/blob/98e851372cd2a65934ac5f81f860fe13fcb77ef8/content/trees/LCASimple.cpp) |
| other | others/Uasoni__LCA.h | Uasoni/kactl | 20 | [content/graph/LCA.h](https://github.com/Uasoni/kactl/blob/67a8f200adc0cdc93208167dc9c0c9de294f9d96/content/graph/LCA.h) |
| other | others/hoke-t__DynamicLCA.h | hoke-t/tamu-kactl | 28 | [content/data-structures/DynamicLCA.h](https://github.com/hoke-t/tamu-kactl/blob/cf7a3263c16f9f3e78dc1072626461c3c89ea8b9/content/data-structures/DynamicLCA.h) |
| other | others/imanolgzz__LCA.h | imanolgzz/hdp-kactl | 18 | [content/graph/LCA.h](https://github.com/imanolgzz/hdp-kactl/blob/8b97ab991a7ac96ba7f22721eb09a8c2978d7d36/content/graph/LCA.h) |
| other | others/nalinbhardwaj__LCA.h | nalinbhardwaj/icpc-notebook | 59 | [content/data-structures/LCA.h](https://github.com/nalinbhardwaj/icpc-notebook/blob/607a9e6044db41f7d9a6a20cb05c50993f62e371/content/data-structures/LCA.h) |
| other | others/pie-12__LCA.h | pie-12/kactl | 33 | [content/graph/LCA.h](https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/LCA.h) |
| other | others/sebascert__lca.hpp | sebascert/icpc-notebook | 28 | [src/graph/lca.hpp](https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/graph/lca.hpp) |
| other | others/ta7mid__*[MB] LCA - Lowest Common Ancestor.cpp | ta7mid/kactl | 47 | [content/graph/*[MB] LCA - Lowest Common Ancestor.cpp](https://github.com/ta7mid/kactl/blob/e505630c0c67befc2e5e77a5a0b6369eaee28326/content/graph/*[MB] LCA - Lowest Common Ancestor.cpp) |
| other | others/tirtaby-one__LCA.h | tirtaby-one/kactl | 30 | [content/graph/LCA.h](https://github.com/tirtaby-one/kactl/blob/3edab0ee32727ba2d71491bd88830e0a02582a9e/content/graph/LCA.h) |
| other | others/vidit-jain__LCA.h | vidit-jain/kactl | 19 | [content/graph/LCA.h](https://github.com/vidit-jain/kactl/blob/481f0dd20f9ac3ab966bd976013f47f417082fcc/content/graph/LCA.h) |
| other | others/zeeptobean__LCAConstant.h | zeeptobean/kactl-copy | 87 | [content/graph/LCAConstant.h](https://github.com/zeeptobean/kactl-copy/blob/e3c8c8e964be0c2de6b9047b13830fca85b40b15/content/graph/LCAConstant.h) |
