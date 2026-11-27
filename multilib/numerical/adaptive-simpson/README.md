# adaptive-simpson

numerical · 1 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Numerically approximates a definite integral of a function over an interval by recursively bisecting and applying Simpson's rule until the error estimate is below eps, returning a Richardson-corrected estimate. Use it for smooth functions when you want accuracy adapts to the integrand instead of a fixed number of panels; cost is O(number of subintervals) function evaluations, typically far fewer than fixed-grid Simpson for the same accuracy.

Also called: adaptive Simpson integration, adaptive quadrature, recursive Simpson integration, adaptive Simpson's rule, quad, Simpson integration

| file | source | scope | notes | original |
|---|---|---|---|---|
| [IntegrateAdaptive.h](IntegrateAdaptive.h) | kth/kactl | general |  | [content/numerical/IntegrateAdaptive.h](../../../content/numerical/IntegrateAdaptive.h) |
| [other/ShahjalalShohag__Integration__Simpsons_.cpp](other/ShahjalalShohag__Integration__Simpsons_.cpp) | ShahjalalShohag/code-library | general |  | [Math/Integration (Simpsons).cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Integration%20(Simpsons).cpp) |
| [other/bicsi__IntegrateAdaptive.h](other/bicsi__IntegrateAdaptive.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/numerical/IntegrateAdaptive.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/IntegrateAdaptive.h) |
| [other/bqi343__IntegrateAdaptive.h](other/bqi343__IntegrateAdaptive.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Misc/IntegrateAdaptive.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Misc/IntegrateAdaptive.h) |
| [other/hockyy__IntegrateAdaptive.h](other/hockyy__IntegrateAdaptive.h) | hockyy/kactl (modified kactl file) | general |  | [content/numerical/IntegrateAdaptive.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/IntegrateAdaptive.h) |
| [other/indy256__SimpsonIntegration.java](other/indy256__SimpsonIntegration.java) | indy256/codelibrary | general |  | [java/numeric/SimpsonIntegration.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numeric/SimpsonIntegration.java) |
