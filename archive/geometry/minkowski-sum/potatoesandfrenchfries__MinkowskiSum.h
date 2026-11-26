// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/geometry/MinkowskiSum.h
/**
 * Author: Kanish H R
 * Date: 2026-10-13
 * License: CC0
 * Source: https://cp-algorithms.com/geometry/minkowski.html
 * Description: Minkowski sum $\{p + q : p \in A, q \in B\}$ of two convex polygons,
 * each given counter-clockwise without collinear points (e.g. from \texttt{convexHull}).
 * The result has the same form. $A$ and $B$ intersect iff $0 \in A + (-B)$.
 * Time: O(n + m)
 * Status: stress-tested
 */
#pragma once

#include "Point.h"

typedef Point<ll> P;
vector<P> minkowski(vector<P> a, vector<P> b) {
	rotate(a.begin(), min_element(all(a)), a.end());
	rotate(b.begin(), min_element(all(b)), b.end());
	int n = sz(a), m = sz(b);
	a.push_back(a[0]), a.push_back(a[1]);
	b.push_back(b[0]), b.push_back(b[1]);
	vector<P> r;
	for (int i = 0, j = 0; i < n || j < m;) {
		r.push_back(a[i] + b[j]);
		ll c = (a[i+1] - a[i]).cross(b[j+1] - b[j]);
		if (c >= 0 && i < n) i++;
		if (c <= 0 && j < m) j++;
	}
	return r;
}
