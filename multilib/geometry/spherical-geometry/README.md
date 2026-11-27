# spherical-geometry

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A collection of spherical-geometry primitives: latitude/longitude to Cartesian conversion, sphere-line intersection, great-circle distance and segment intersection, spherical angles, spherical polygon area, and a 3D winding-number point-in-polyhedron test. Use it for geometry problems on a sphere; single operations run in O(1), while polygon area and the winding-number test are O(n) in the number of vertices.

Also called: sphere geometry, spherical distance, great-circle distance, spherical coordinates, spherical polygon area

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__Sphere.h](other/hockyy__Sphere.h) | hockyy/kactl (adds an algorithm kactl lacks) | multi | also: sphere-line-intersection, great-circle-distance, spherical-segment-intersection, spherical-polygon-area, 3d-winding-number | [content/geometry/Sphere.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/Sphere.h) |
