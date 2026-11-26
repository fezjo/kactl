// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/geometry/MinkowskiSum.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: https://cp-algorithms.com/geometry/minkowski.html
 * Description: Minkowski sum $\{a + b : a \in A, b \in B\}$ of two convex polygons
 * given in counter-clockwise order (e.g. from \texttt{convexHull}). The result is
 * counter-clockwise and may contain collinear points. Distance between convex
 * $A$ and $B$ is the distance from the origin to $A + (-B)$.
 * Time: O(n + m)
 * Status: stress-tested
 */
#pragma once

#include "Point.h"

typedef Point<ll> P;
vector<P> minkowski(vector<P> a, vector<P> b) {
	auto fix = [](vector<P>& v) {
		rotate(v.begin(), min_element(all(v)), v.end());
		v.push_back(v[0]), v.push_back(v[1]);
	};
	fix(a), fix(b);
	vector<P> r;
	int i = 0, j = 0, n = sz(a) - 2, m = sz(b) - 2;
	while (i < n || j < m) {
		r.push_back(a[i] + b[j]);
		ll c = (a[i+1] - a[i]).cross(b[j+1] - b[j]);
		if (c >= 0 && i < n) i++;
		if (c <= 0 && j < m) j++;
	}
	return r;
}
