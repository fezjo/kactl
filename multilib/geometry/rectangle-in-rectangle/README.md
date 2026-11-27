# rectangle-in-rectangle

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Tests whether a rectangle with side lengths x by y fits inside another rectangle X by Y under any rotation. It uses binary search over the tilt angle, running in O(log(1/EPS)) time, and assumes integer side lengths while treating rectangles that merely touch as not fitting.

Also called: rectangle-containment, rect-in-rect, rectangle-fitting, rectangle-fits-inside, can-rectangle-fit, rotated-rectangle-containment

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__RectInRect.h](other/ngthanhtrung23__RectInRect.h) | ngthanhtrung23/ACM_Notebook_new | specialized: fixed rectangle side-length containment test allowing rotation, integer inputs only, touching cases rejected |  | [Geometry/RectInRect.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/RectInRect.h) |
