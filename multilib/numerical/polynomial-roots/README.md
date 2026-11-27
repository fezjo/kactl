# polynomial-roots

numerical · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds all real roots of a polynomial within an interval [xmin,xmax] by recursively locating roots of the derivative and bisecting sign changes between consecutive critical points. Use when you need the real zeros of a polynomial to a target precision; runs in O(n^2 log(1/epsilon)) time.

Also called: poly-roots, polynomial-real-roots, real-roots, PolyRoots, roots-of-polynomial, find-roots

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PolyRoots.h](PolyRoots.h) | kth/kactl | general |  | [content/numerical/PolyRoots.h](../../../content/numerical/PolyRoots.h) |
| [other/bqi343__PolyRoots.h](other/bqi343__PolyRoots.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Polynomials/PolyRoots.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyRoots.h) |
| [other/hockyy__PolyRoots.h](other/hockyy__PolyRoots.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/numerical/PolyRoots.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/PolyRoots.h) |
