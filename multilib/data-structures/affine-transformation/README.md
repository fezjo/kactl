# affine-transformation

data-structures · 7 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

An affine transformation is the map f(x)=a*x+b, provided here as a composition monoid (with inverse, identity and evaluation) and as action traits that apply the map to segment-tree values such as scalars or sum/count aggregates. You use it as the lazy-update monoid for range-affine updates in segment trees; composition, inverse and application are all O(1).

Also called: affine-monoid, affine-map, affine-function, linear-function, ax-plus-b, lazy-affine-update

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__affine-transformation.hpp](NyaanNyaan__affine-transformation.hpp) | NyaanNyaan/library | general |  | [math/affine-transformation.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/affine-transformation.hpp) |
| [beet-aizu__affine.cpp](beet-aizu__affine.cpp) | beet-aizu/library | specialized: affine maps a*x+b only, provided as a lazy-segment-tree monoid |  | [math/affine.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/affine.cpp) |
| [beet-aizu__linearfunction.cpp](beet-aizu__linearfunction.cpp) | beet-aizu/library | general |  | [math/linearfunction.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/linearfunction.cpp) |
| [maspypy__affine.hpp](maspypy__affine.hpp) | maspypy/library | specialized: 1-dimensional scalar values only; action is a single affine map fi*x+se |  | [alg/acted_set/affine.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/acted_set/affine.hpp) |
| [maspypy__cntsum_affine.hpp](maspypy__cntsum_affine.hpp) | maspypy/library | specialized: (count, sum) pair monoid only |  | [alg/acted_monoid/cntsum_affine.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/acted_monoid/cntsum_affine.hpp) |
| [maspypy__monoid__affine.hpp](maspypy__monoid__affine.hpp) | maspypy/library | general |  | [alg/monoid/affine.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/affine.hpp) |
| [maspypy__sum_affine.hpp](maspypy__sum_affine.hpp) | maspypy/library | specialized: additive sum monoid only; constant term scaled by segment size |  | [alg/acted_monoid/sum_affine.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/acted_monoid/sum_affine.hpp) |
