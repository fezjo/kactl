# block-cut-tree

graph / graph · kactl: 3 · verified forks: 8 · other forks: 20

Finds all biconnected components (blocks) via DFS low-link and builds the block-cut tree connecting blocks with articulation points. O(V+E); used to reason about connectivity after vertex removal.

| tier | file | repo | code lines | original |
|---|---|---|---|---|
| kactl | BBC.h | kth/kactl |  | content/graph/BBC.h |
| kactl | BBCBlocks.h | kth/kactl |  | content/graph/BBCBlocks.h |
| kactl | BiconnectedComponents.h | kth/kactl |  | content/graph/BiconnectedComponents.h |
| verified | Arman-Ferdous__BlockCutTree.h | Arman-Ferdous/BRACU_Crows-Template | 35 | [content/graph/BlockCutTree.h](https://github.com/Arman-Ferdous/BRACU_Crows-Template/blob/af8a54bd1a8e8973e73871979de6f389c0977085/content/graph/BlockCutTree.h) |
| verified | IvanRenison__BiconnectedComponents.h | IvanRenison/kactlpp | 36 | [content/graph/BiconnectedComponents.h](https://github.com/IvanRenison/kactlpp/blob/37f297f4f5ab0bdff19a6067c9b88cbaf7f78df7/content/graph/BiconnectedComponents.h) |
| verified | LLaammTTeerr__BlockCutTree.h | LLaammTTeerr/HCMUS-HLD | 22 | [content/graph/BlockCutTree.h](https://github.com/LLaammTTeerr/HCMUS-HLD/blob/3b213b4c0b5ca2b87170430a5d3def065f9eb39c/content/graph/BlockCutTree.h) |
| verified | bicsi__BCC.h | bicsi/kactl | 25 | [content/graph/BCC.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/BCC.h) |
| verified | jacobtpl__BlockCutTree.h | jacobtpl/icpc-ref | 39 | [content/graph/BlockCutTree.h](https://github.com/jacobtpl/icpc-ref/blob/3dba52c88e6713d47b956bd5cea54f53ba5bf32d/content/graph/BlockCutTree.h) |
| verified | jonh14lk__blockcuttree.cpp | jonh14lk/kactl | 53 | [content/graph/blockcuttree.cpp](https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/graph/blockcuttree.cpp) |
| verified | surgutti__BBC.h | surgutti/kactl-pokorfanclub | 12 | [content/graph/BBC.h](https://github.com/surgutti/kactl-pokorfanclub/blob/9c1ba9b052bd7cc02c8d4b56821d046310022631/content/graph/BBC.h) |
| verified | surgutti__BiconnectedComponents.h | surgutti/kactl-pokorfanclub | 16 | [content/graph/BiconnectedComponents.h](https://github.com/surgutti/kactl-pokorfanclub/blob/9c1ba9b052bd7cc02c8d4b56821d046310022631/content/graph/BiconnectedComponents.h) |
| other | others/Bruno-Emanoel__BiconnectedComponents.h | Bruno-Emanoel/my-kactl | 55 | [content/graph/BiconnectedComponents.h](https://github.com/Bruno-Emanoel/my-kactl/blob/14ab7420a8f77c13a3773fd24be98f1aaaedb24e/content/graph/BiconnectedComponents.h) |
| other | others/Cube219__BCC-BlockCutTree.h | Cube219/kactl | 26 | [content/graph/BCC-BlockCutTree.h](https://github.com/Cube219/kactl/blob/81243e47a68d3e35924f24e64355c3f4fd7a04b3/content/graph/BCC-BlockCutTree.h) |
| other | others/Cube219__BCC.h | Cube219/kactl | 31 | [content/graph/BCC.h](https://github.com/Cube219/kactl/blob/81243e47a68d3e35924f24e64355c3f4fd7a04b3/content/graph/BCC.h) |
| other | others/Jelefy__BiconnectedComponents.h | Jelefy/print-u0D9E- | 30 | [content/graph/BiconnectedComponents.h](https://github.com/Jelefy/print-u0D9E-/blob/d5f6bab7e81c3aa1e6e50bfc790983a59ea53a3f/content/graph/BiconnectedComponents.h) |
| other | others/Uasoni__BiconnectedComponents.h | Uasoni/kactl | 28 | [content/graph/BiconnectedComponents.h](https://github.com/Uasoni/kactl/blob/67a8f200adc0cdc93208167dc9c0c9de294f9d96/content/graph/BiconnectedComponents.h) |
| other | others/alishahali1382__BiconnectedComponents.h | alishahali1382/kactl | 16 | [content/graph/BiconnectedComponents.h](https://github.com/alishahali1382/kactl/blob/df4de16a06517fbdca87120b0f0da4d921816aeb/content/graph/BiconnectedComponents.h) |
| other | others/au1bhi__BCC.h | au1bhi/kactl | 41 | [content/graph/BCC.h](https://github.com/au1bhi/kactl/blob/0f5bdac089f42d03bb0d5ac8a3d3c1c7abdc46cf/content/graph/BCC.h) |
| other | others/e-so-fazer__BiconnectedComponents.h | e-so-fazer/kactl | 41 | [content/graph/BiconnectedComponents.h](https://github.com/e-so-fazer/kactl/blob/c74846393d7bdf84fd4b78bd032ca6e65a129ecf/content/graph/BiconnectedComponents.h) |
| other | others/igbrade__blockCutTree.h | igbrade/kactl | 33 | [content/graph/blockCutTree.h](https://github.com/igbrade/kactl/blob/bd62db20fe4c2e95ece3c19dfbce61f7433e8ced/content/graph/blockCutTree.h) |
| other | others/imanolgzz__BicComp.h | imanolgzz/hdp-kactl | 38 | [content/graph/BicComp.h](https://github.com/imanolgzz/hdp-kactl/blob/8b97ab991a7ac96ba7f22721eb09a8c2978d7d36/content/graph/BicComp.h) |
| other | others/matthewshang__BlockForest.h | matthewshang/uw-kactl | 16 | [content/graph/BlockForest.h](https://github.com/matthewshang/uw-kactl/blob/3b5cf7656eb7aedda6f11ae848645a2ac95ac8ab/content/graph/BlockForest.h) |
| other | others/nanoblob-jpeg__BlockCutTree.h | nanoblob-jpeg/catlicku | 27 | [content/graph/BlockCutTree.h](https://github.com/nanoblob-jpeg/catlicku/blob/e35a8a5dd1a19a225c848e704ce35f311f04b0f5/content/graph/BlockCutTree.h) |
| other | others/nontoi__BlockCutTree.h | nontoi/kactl | 26 | [content/graph/BlockCutTree.h](https://github.com/nontoi/kactl/blob/17a16c39c7fd2aea27033f0d82a9a496bf597684/content/graph/BlockCutTree.h) |
| other | others/pie-12__BiconnectedComponents.h | pie-12/kactl | 26 | [content/graph/BiconnectedComponents.h](https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/BiconnectedComponents.h) |
| other | others/sebascert__bic_comp.hpp | sebascert/icpc-notebook | 44 | [src/graph/bic_comp.hpp](https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/graph/bic_comp.hpp) |
| other | others/sharaelong__BiconnectedComponents.h | sharaelong/kactl | 25 | [content/graph/BiconnectedComponents.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/BiconnectedComponents.h) |
| other | others/sylwia-sapkowska__BiconnectedComponents.h | sylwia-sapkowska/kactl | 50 | [content/graph/BiconnectedComponents.h](https://github.com/sylwia-sapkowska/kactl/blob/4d2b9520b7bc588735638bac0a11644194df5a2f/content/graph/BiconnectedComponents.h) |
| other | others/wobertt__BlockCutTree.h | wobertt/kactl | 31 | [content/graph/BlockCutTree.h](https://github.com/wobertt/kactl/blob/c1f7153a30bdd395059900588bda932d20c14fa5/content/graph/BlockCutTree.h) |
| other | others/xade93__BCC.h | xade93/kactl | 75 | [content/graph/BCC.h](https://github.com/xade93/kactl/blob/248c66e2f31122fb41a6597d970abd52d75030d0/content/graph/BCC.h) |
| other | others/zeeptobean__BiconnectedComponents.h | zeeptobean/kactl-copy | 30 | [content/graph/BiconnectedComponents.h](https://github.com/zeeptobean/kactl-copy/blob/e3c8c8e964be0c2de6b9047b13830fca85b40b15/content/graph/BiconnectedComponents.h) |
