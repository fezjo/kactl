// Source: https://github.com/cirnovsky/acmlib/blob/cdb8792f2dfbe754c79b8c434d5573a0b29fd6e2/content/geometry/HalfPlaneIntersection.h
/**
 * Author: cirnovsky
 * Date: 2026-09-09
 * License: CC0
 * Source: https://cp-algorithms.com/geometry/halfplane-intersection.html
 * Description: Computes the intersection of half-planes. Each half-plane is a pair $(p, q)$
 *  and consists of the points on or to the left of the directed line from $p$ to $q$.
 *  Returns the vertices of the intersection in ccw order, or an empty vector if its area is
 *  zero. The intersection must be bounded, so add a large bounding box if needed.
 *  Consecutive returned vertices may coincide. Adjust eps to the scale of the coordinates.
 * Time: O(n \log n)
 * Usage:
 * 	vector<L> hp = {{P(0,0), P(1,0)}, ...}; // add box!
 * 	vector<P> poly = halfPlaneInter(hp);
 * Status: stress-tested
 */
#pragma once

#include "Point.h"
#include "lineIntersection.h"
#include "PolygonArea.h"

typedef Point<double> P;
typedef pair<P, P> L;
vector<P> halfPlaneInter(vector<L> hp) {
	const double eps = 1e-9;
	auto dir = [](L l) { return l.second - l.first; };
	auto half = [](P d) {
		return d.y < 0 || (d.y == 0 && d.x < 0); };
	auto out = [&](L l, P p) {
		return l.first.cross(l.second, p) < -eps; };
	auto inter = [](L a, L b) { return lineInter(a.first,
		a.second, b.first, b.second).second; };
	sort(all(hp), [&](L a, L b) { // by angle
		P u = dir(a), v = dir(b); // not cross(): FMA breaks sort
		return half(u) != half(v) ? half(u) < half(v)
			: u.x * v.y > u.y * v.x;
	});
	int n = sz(hp), lo = 0, hi = 0;
	vector<L> q(n + 1); vector<P> pt(n + 1); // pt[i]=q[i-1]^q[i]
	for (L l : hp) {
		if (hi > lo) { // same direction: keep the tightest
			P u = dir(q[hi - 1]), v = dir(l);
			if (abs(u.cross(v)) < eps && u.dot(v) > 0) {
				if (!out(l, q[hi - 1].first)) continue;
				hi--;
			}
		}
		while (hi - lo >= 2 && out(l, pt[hi - 1])) hi--;
		while (hi - lo >= 2 && out(l, pt[lo + 1])) lo++;
		if (hi > lo) pt[hi] = inter(q[hi - 1], l);
		q[hi++] = l;
	}
	while (hi - lo >= 3 && out(q[lo], pt[hi - 1])) hi--;
	while (hi - lo >= 3 && out(q[hi - 1], pt[lo + 1])) lo++;
	if (hi - lo < 3) return {};
	vector<P> res(pt.begin() + lo + 1, pt.begin() + hi);
	res.push_back(inter(q[hi - 1], q[lo]));
	return polygonArea2(res) > eps ? res : vector<P>();
}
