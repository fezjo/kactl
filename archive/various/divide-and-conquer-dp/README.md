# divide-and-conquer-dp

various / dp · kactl: 1 · verified forks: 5 · other forks: 15

DP optimization exploiting monotonicity of the optimal split point: recursively solve ranges and narrow the transition window. O(n log n) per DP layer instead of O(n^2).

| tier | file | repo | code lines | original |
|---|---|---|---|---|
| kactl | DivideAndConquerDP.h | kth/kactl |  | content/various/DivideAndConquerDP.h |
| verified | IvanRenison__DivideAndConquerDP.h | IvanRenison/kactlpp | 16 | [content/various/DivideAndConquerDP.h](https://github.com/IvanRenison/kactlpp/blob/37f297f4f5ab0bdff19a6067c9b88cbaf7f78df7/content/various/DivideAndConquerDP.h) |
| verified | KiK0S__DivideAndConquerDP.h | KiK0S/xeppelin-kactl | 9 | [content/xeppelin-dp/DivideAndConquerDP.h](https://github.com/KiK0S/xeppelin-kactl/blob/ae19f8eab10d11c11d936548d43585e7d65978e4/content/xeppelin-dp/DivideAndConquerDP.h) |
| verified | LLaammTTeerr__DivideConquerDP.h | LLaammTTeerr/HCMUS-HLD | 11 | [content/dp/DivideConquerDP.h](https://github.com/LLaammTTeerr/HCMUS-HLD/blob/3b213b4c0b5ca2b87170430a5d3def065f9eb39c/content/dp/DivideConquerDP.h) |
| verified | fishy15__DivideAndConquerDP.h | fishy15/kactl | 17 | [content/extra/DivideAndConquerDP.h](https://github.com/fishy15/kactl/blob/5fa002a19fafe9186a06e812b69b2a057affa0fd/content/extra/DivideAndConquerDP.h) |
| verified | jonh14lk__divideandconquerdp.cpp | jonh14lk/kactl | 12 | [content/various/divideandconquerdp.cpp](https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/various/divideandconquerdp.cpp) |
| other | others/Cube219__DnCOptimization.h | Cube219/kactl | 19 | [content/various/DnCOptimization.h](https://github.com/Cube219/kactl/blob/81243e47a68d3e35924f24e64355c3f4fd7a04b3/content/various/DnCOptimization.h) |
| other | others/FireGhost1301__DivideAndConquerDP.h | FireGhost1301/henoworld-icpc | 22 | [content/various/DivideAndConquerDP.h](https://github.com/FireGhost1301/henoworld-icpc/blob/50c11b5cc36d9904b0f4b50194447795f165e29d/content/various/DivideAndConquerDP.h) |
| other | others/Jelefy__DecisionMonotonicityDP.h | Jelefy/print-u0D9E- | 16 | [content/various/DecisionMonotonicityDP.h](https://github.com/Jelefy/print-u0D9E-/blob/d5f6bab7e81c3aa1e6e50bfc790983a59ea53a3f/content/various/DecisionMonotonicityDP.h) |
| other | others/MJSoto123__DivideAndConquer.h | MJSoto123/kactl | 18 | [content/jm/DivideAndConquer.h](https://github.com/MJSoto123/kactl/blob/e0316adace40ae6afe43e1895acfced9f38936aa/content/jm/DivideAndConquer.h) |
| other | others/MJSoto123__various__DivideAndConquer.h | MJSoto123/kactl | 18 | [content/various/DivideAndConquer.h](https://github.com/MJSoto123/kactl/blob/e0316adace40ae6afe43e1895acfced9f38936aa/content/various/DivideAndConquer.h) |
| other | others/SathvikKuthuru__DivideAndConquerDP.h | SathvikKuthuru/CatalanHackpack | 45 | [content/various/DivideAndConquerDP.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/various/DivideAndConquerDP.h) |
| other | others/Uasoni__DivideAndConquerDP.h | Uasoni/kactl | 16 | [content/various/DivideAndConquerDP.h](https://github.com/Uasoni/kactl/blob/67a8f200adc0cdc93208167dc9c0c9de294f9d96/content/various/DivideAndConquerDP.h) |
| other | others/anurudhp__Divide-and-Conquer.h | anurudhp/kactl | 13 | [content/combinatorial/Divide-and-Conquer.h](https://github.com/anurudhp/kactl/blob/28f4ebed677012cd8b84de80e2f7cb2246b78f39/content/combinatorial/Divide-and-Conquer.h) |
| other | others/e-so-fazer__DivideAndConquerDP.h | e-so-fazer/kactl | 25 | [content/dp/DivideAndConquerDP.h](https://github.com/e-so-fazer/kactl/blob/c74846393d7bdf84fd4b78bd032ca6e65a129ecf/content/dp/DivideAndConquerDP.h) |
| other | others/nanoblob-jpeg__KnuthOpt.h | nanoblob-jpeg/catlicku | 39 | [content/dynamic-programming/KnuthOpt.h](https://github.com/nanoblob-jpeg/catlicku/blob/e35a8a5dd1a19a225c848e704ce35f311f04b0f5/content/dynamic-programming/KnuthOpt.h) |
| other | others/shino16__1D1D.h | shino16/kactl | 20 | [content/various/1D1D.h](https://github.com/shino16/kactl/blob/a4ec166ec337354d0a2c43f9024402f76c44521f/content/various/1D1D.h) |
| other | others/vidit-jain__1D1D.h | vidit-jain/kactl | 28 | [content/various/1D1D.h](https://github.com/vidit-jain/kactl/blob/481f0dd20f9ac3ab966bd976013f47f417082fcc/content/various/1D1D.h) |
| other | others/vidit-jain__DivideAndConquerDP.h | vidit-jain/kactl | 23 | [content/various/DivideAndConquerDP.h](https://github.com/vidit-jain/kactl/blob/481f0dd20f9ac3ab966bd976013f47f417082fcc/content/various/DivideAndConquerDP.h) |
| other | others/xade93__DivideAndConquerDP2.h | xade93/kactl | 13 | [content/various/DivideAndConquerDP2.h](https://github.com/xade93/kactl/blob/248c66e2f31122fb41a6597d970abd52d75030d0/content/various/DivideAndConquerDP2.h) |
| other | others/zeeptobean__DivideAndConquerDP.h | zeeptobean/kactl-copy | 26 | [content/DP/DivideAndConquerDP.h](https://github.com/zeeptobean/kactl-copy/blob/e3c8c8e964be0c2de6b9047b13830fca85b40b15/content/DP/DivideAndConquerDP.h) |
