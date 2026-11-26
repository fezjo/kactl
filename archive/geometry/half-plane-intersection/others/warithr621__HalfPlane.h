// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/geometry/HalfPlane.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-05
 * License: CC0
 * Source: https://cp-algorithms.com/geometry/halfplane-intersection.html
 * Description: Intersects half-planes, each the left side of the directed
 *  line from a to b. Returns the vertices in CCW order, or an empty vector
 *  if the area is zero. Adds a box of half-width B, so the result is bounded;
 *  keep B just above the coordinates, since precision worsens as B grows.
 * Usage: vector<P> r = halfPlanes({HP(P(0,0), P(1,0)), HP(P(1,1), P(0,1))});
 * Time: O(N \log N)
 * Status: stress-tested against repeated polygonCut
 */
#pragma once

#include "Point.h"

typedef Point<double> P;
struct HP {
	P s, d;
	HP(P a, P b) : s(a), d((b - a).unit()) {}
	bool out(P p) const { return d.cross(p - s) < -1e-9; }
	P inter(const HP& o) const {
		return s + d * ((o.s - s).cross(o.d) / d.cross(o.d));
	}
};
vector<P> halfPlanes(vector<HP> H, double B = 1e6) {
	P c[4] = {P(B, B), P(-B, B), P(-B, -B), P(B, -B)};
	rep(i,0,4) H.emplace_back(c[i], c[(i + 1) % 4]);
	sort(all(H), [](const HP& a, const HP& b) {
		return a.d.angle() < b.d.angle();
	});
	deque<HP> q;
	for (auto& h : H) {
		while (sz(q) > 1 && h.out(q.back().inter(q[sz(q)-2])))
			q.pop_back();
		while (sz(q) > 1 && h.out(q[0].inter(q[1]))) q.pop_front();
		if (sz(q) && abs(h.d.cross(q.back().d)) < 1e-9) {
			if (h.d.dot(q.back().d) < 0) return {};
			if (h.out(q.back().s)) q.back() = h;
			continue;
		}
		q.push_back(h);
	}
	while (sz(q) > 2 && q[0].out(q.back().inter(q[sz(q)-2])))
		q.pop_back();
	while (sz(q) > 2 && q.back().out(q[0].inter(q[1])))
		q.pop_front();
	if (sz(q) < 3) return {};
	vector<P> r;
	rep(i,0,sz(q)) r.push_back(q[i].inter(q[(i + 1) % sz(q)]));
	double a = 0;
	rep(i,1,sz(r)-1) a += r[0].cross(r[i], r[i+1]);
	return a > 1e-9 ? r : vector<P>();
}
