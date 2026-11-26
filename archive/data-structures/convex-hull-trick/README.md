# convex-hull-trick

data-structures / data-structure · kactl: 1 · verified forks: 5 · other forks: 22

LineContainer storing lines kx+m and answering maximum (or minimum) queries at arbitrary x. Insert and query in O(log n); optimizes DPs of the form dp[i]=min_j(m_j x_i + b_j).

| tier | file | repo | code lines | original |
|---|---|---|---|---|
| kactl | LineContainer.h | kth/kactl |  | content/data-structures/LineContainer.h |
| verified | KiK0S__cht-merge.h | KiK0S/xeppelin-kactl | 78 | [content/xeppelin-dp/cht-merge.h](https://github.com/KiK0S/xeppelin-kactl/blob/ae19f8eab10d11c11d936548d43585e7d65978e4/content/xeppelin-dp/cht-merge.h) |
| verified | LLaammTTeerr__ConvexHullTrick.h | LLaammTTeerr/HCMUS-HLD | 21 | [content/data-structure/ConvexHullTrick.h](https://github.com/LLaammTTeerr/HCMUS-HLD/blob/3b213b4c0b5ca2b87170430a5d3def065f9eb39c/content/data-structure/ConvexHullTrick.h) |
| verified | bicsi__CHT.h | bicsi/kactl | 18 | [content/data-structures/CHT.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/data-structures/CHT.h) |
| verified | bicsi__LineContainer.h | bicsi/kactl | 27 | [content/data-structures/LineContainer.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/data-structures/LineContainer.h) |
| verified | jonh14lk__cht.cpp | jonh14lk/kactl | 53 | [content/various/cht.cpp](https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/various/cht.cpp) |
| other | others/Cube219__ConvexHullTrick.h | Cube219/kactl | 39 | [content/data-structures/ConvexHullTrick.h](https://github.com/Cube219/kactl/blob/81243e47a68d3e35924f24e64355c3f4fd7a04b3/content/data-structures/ConvexHullTrick.h) |
| other | others/Daniel-Anker-Hermansen__CHT.h | Daniel-Anker-Hermansen/kactl | 17 | [content/data-structures/CHT.h](https://github.com/Daniel-Anker-Hermansen/kactl/blob/00b7130bc7c6b72af9fc1fdb612cf4de7a1c4171/content/data-structures/CHT.h) |
| other | others/Jelefy__chtdeque.cpp | Jelefy/print-u0D9E- | 15 | [content/data-structures/chtdeque.cpp](https://github.com/Jelefy/print-u0D9E-/blob/d5f6bab7e81c3aa1e6e50bfc790983a59ea53a3f/content/data-structures/chtdeque.cpp) |
| other | others/MattTheNub__CHT.h | MattTheNub/kactl | 29 | [content/data-structures/CHT.h](https://github.com/MattTheNub/kactl/blob/c1960d2f21403c66cc3740c3231ac50649ce4b63/content/data-structures/CHT.h) |
| other | others/anurudhp__Dynamic-CHT.h | anurudhp/kactl | 46 | [content/combinatorial/Dynamic-CHT.h](https://github.com/anurudhp/kactl/blob/28f4ebed677012cd8b84de80e2f7cb2246b78f39/content/combinatorial/Dynamic-CHT.h) |
| other | others/denis-mustafin__DynamicCHT.h | denis-mustafin/Yolki-palki-kactl | 28 | [content/data-structures/DynamicCHT.h](https://github.com/denis-mustafin/Yolki-palki-kactl/blob/472f08a02d2ca5b1c44b100d171b1e86066254c1/content/data-structures/DynamicCHT.h) |
| other | others/e-so-fazer__StaticCHT.h | e-so-fazer/kactl | 23 | [content/data-structures/StaticCHT.h](https://github.com/e-so-fazer/kactl/blob/c74846393d7bdf84fd4b78bd032ca6e65a129ecf/content/data-structures/StaticCHT.h) |
| other | others/imanolgzz__ChullTrick.h | imanolgzz/hdp-kactl | 26 | [content/data-structures/ChullTrick.h](https://github.com/imanolgzz/hdp-kactl/blob/8b97ab991a7ac96ba7f22721eb09a8c2978d7d36/content/data-structures/ChullTrick.h) |
| other | others/imanolgzz__ChullTrickDynamic.h | imanolgzz/hdp-kactl | 34 | [content/data-structures/ChullTrickDynamic.h](https://github.com/imanolgzz/hdp-kactl/blob/8b97ab991a7ac96ba7f22721eb09a8c2978d7d36/content/data-structures/ChullTrickDynamic.h) |
| other | others/manoflearning__LineHullDP.h | manoflearning/kactl | 25 | [content/various/LineHullDP.h](https://github.com/manoflearning/kactl/blob/30a0237e50aa0559c86a4251911acbf733552f17/content/various/LineHullDP.h) |
| other | others/nalinbhardwaj__CHT.h | nalinbhardwaj/icpc-notebook | 24 | [content/data-structures/CHT.h](https://github.com/nalinbhardwaj/icpc-notebook/blob/607a9e6044db41f7d9a6a20cb05c50993f62e371/content/data-structures/CHT.h) |
| other | others/ngpin04__ConvexHullTrick.h | ngpin04/kactl-UBSEA | 42 | [content/data-structures/ConvexHullTrick.h](https://github.com/ngpin04/kactl-UBSEA/blob/cc1802498b6027f137fe4e1b70cf0855607933bd/content/data-structures/ConvexHullTrick.h) |
| other | others/ngpin04__DynCHT.h | ngpin04/kactl-UBSEA | 32 | [content/data-structures/DynCHT.h](https://github.com/ngpin04/kactl-UBSEA/blob/cc1802498b6027f137fe4e1b70cf0855607933bd/content/data-structures/DynCHT.h) |
| other | others/nweeks1__ConvexHullTrick.h | nweeks1/kactl | 38 | [content/data-structures/ConvexHullTrick.h](https://github.com/nweeks1/kactl/blob/fb2a549d015652aa167af845fbcd4997b0ef7fb6/content/data-structures/ConvexHullTrick.h) |
| other | others/peon-pasado__convex-hull-trick.cpp | peon-pasado/kactl | 29 | [content/data-structures/convex-hull-trick.cpp](https://github.com/peon-pasado/kactl/blob/4e2b57712ce7920b437d2212b92d7f9a24eb081a/content/data-structures/convex-hull-trick.cpp) |
| other | others/peon-pasado__convex_hull_trick.cpp | peon-pasado/kactl | 29 | [content/data-structures/convex_hull_trick.cpp](https://github.com/peon-pasado/kactl/blob/4e2b57712ce7920b437d2212b92d7f9a24eb081a/content/data-structures/convex_hull_trick.cpp) |
| other | others/sebascert__chull_trick.hpp | sebascert/icpc-notebook | 34 | [src/data_structures/chull_trick.hpp](https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/data_structures/chull_trick.hpp) |
| other | others/sebascert__chull_trick_dynamic.hpp | sebascert/icpc-notebook | 38 | [src/data_structures/chull_trick_dynamic.hpp](https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/data_structures/chull_trick_dynamic.hpp) |
| other | others/sharaelong__ConvexHullTrick.h | sharaelong/kactl | 44 | [content/data-structures/ConvexHullTrick.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/data-structures/ConvexHullTrick.h) |
| other | others/ta7mid__*[AlphaQ] Convex Hull Trick.h | ta7mid/kactl | 31 | [content/data-structures/*[AlphaQ] Convex Hull Trick.h](https://github.com/ta7mid/kactl/blob/e505630c0c67befc2e5e77a5a0b6369eaee28326/content/data-structures/*[AlphaQ] Convex Hull Trick.h) |
| other | others/tirtaby-one__ConvexHull.h | tirtaby-one/kactl | 33 | [content/data-structures/ConvexHull.h](https://github.com/tirtaby-one/kactl/blob/3edab0ee32727ba2d71491bd88830e0a02582a9e/content/data-structures/ConvexHull.h) |
| other | others/yanir-edri__CHT.h | yanir-edri/oactl | 26 | [content/various/CHT.h](https://github.com/yanir-edri/oactl/blob/c877e5717539133c1018f3c02e5333344461b16e/content/various/CHT.h) |
