// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/geometry/MinkowskiSum.h
/**
 * Author: KACTL
 * License: CC0
 * Description: Minkowski sum of CCW convex polygons, with no collinear
 * neighbors or repeated closing vertex. Points, segments and empty inputs
 * are allowed. Returns a CCW hull starting at its lexicographic minimum.
 * Time: O(N+M)
 * Status: brute-force tested
 */
#pragma once
#include "Point.h"
template<class P> vector<P> minkowski(vector<P> a, vector<P> b) {
	if (a.empty() || b.empty()) return {};
	for (auto* p : {&a,&b}) rotate(p->begin(), min_element(all((*p))), p->end());
	vector<P> r;
	int n = sz(a), m = sz(b), i = 0, j = 0;
	while (i < n || j < m) {
		r.push_back(a[i%n] + b[j%m]);
		P x = a[(i+1)%n]-a[i%n], y = b[(j+1)%m]-b[j%m];
		int c = (x < P()) == (y < P()) ? sgn(x.cross(y)) : (x < P() ? -1 : 1);
		if (i == n) c = -1;
		if (j == m) c = 1;
		i += c >= 0; j += c <= 0;
	}
	return r;
}
