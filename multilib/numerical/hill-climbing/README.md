# hill-climbing

numerical · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Derivative-free local search for finding an optimum of a low-dimensional (here 2D) unimodal function by repeatedly probing a neighborhood of the current point and shrinking the step size when no improvement is found. Each iteration evaluates a fixed set of nearby points, so cost is O(iterations × neighborhood size) and it converges to a local optimum without needing gradients.

Also called: local-search, local-optimization, derivative-free-optimization, pattern-search, compass-search, unimodal-optimization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [HillClimbing.h](HillClimbing.h) | kth/kactl | specialized: 2D unimodal functions over doubles, fixed 3x3 neighborhood and step schedule from 1e9 to 1e-20 |  | [content/numerical/HillClimbing.h](../../../content/numerical/HillClimbing.h) |
| [other/hockyy__HillClimbing.h](other/hockyy__HillClimbing.h) | hockyy/kactl (modified kactl file) | specialized: 2D unimodal functions over doubles, fixed 3x3 neighborhood and step schedule from 1e9 to 1e-20 |  | [content/numerical/HillClimbing.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/HillClimbing.h) |
| [other/indy256__HillClimbing.java](other/indy256__HillClimbing.java) | indy256/codelibrary | specialized: two-dimensional real-valued functions only |  | [java/optimization/HillClimbing.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/optimization/HillClimbing.java) |
