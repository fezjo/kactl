// Source: https://github.com/ppassinho/enemy-leo/blob/48bf98360c711d8bb9739941e01725560bc23389/content/geometry/AntipodalPairs.h
/**
 * Author: Pedro Ferreira
 * Date: 2026-11-20
 * License: CC0
 * Source: https://codeforces.com/blog/entry/133763
 * Description: Returns the indices of all antipodal pairs of points of a
 * given convex hull (CCW order, with no collinear points).
 * This algorithm uses the "Rotating Calipers" technique.
 * Status: tested on Kattis "Robert Hood"
 * Time: O(N)
 */

#pragma once

#include "Point.h"

typedef Point<ll> P;
vector<pii> antipodalPairs(vector<P>& a) {
	int n = sz(a), q = 0;
	assert(n >= 3);
	vector<pii> res;
	vector<bool> vis(n);
	rep(p, 0, n) {
		int pn = (p + 1) % n;
		P base = a[pn] - a[p];
		while (
			q == p || q == pn ||
			sgn(base.cross(a[(q + 1) % n] - a[q])) ==
			sgn(base.cross(a[q] - a[(q - 1 + n) % n]))
		) q = (q + 1) % n;
		if (vis[p]) continue;
		vis[p] = 1;
		int qn = (q + 1) % n;
		res.emplace_back(p, q);
		res.emplace_back(pn, q);
		if (base.cross(a[qn] - a[q]) == 0) {
			res.emplace_back(p, qn);
			res.emplace_back(pn, qn);
			vis[q] = 1;
		}
	}
	return res;
}
