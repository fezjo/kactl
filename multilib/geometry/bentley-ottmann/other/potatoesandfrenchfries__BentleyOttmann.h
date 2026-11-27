// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BentleyOttmann.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: de Berg et al., Computational Geometry; cp-algorithms.com/geometry/intersecting\_segments
 * Description: Reports all pairs of properly crossing segments with a sweep line (Bentley--Ottmann).
 * Segment $i$ is $\{x_1,y_1,x_2,y_2\}$ with integer coordinates, $|\cdot| \le 10^6$ and $x_1 < x_2$ (no vertical
 * segments). Exact arithmetic. Assumes general position: no endpoint lies on another segment, no three
 * segments share a point, and all endpoints have distinct x. The status is ordered by y at the sweep x,
 * and crossings are events that swap the two neighbours.
 * Time: O((n+k) \log n) for $k$ crossings
 * Status: stress-tested
 */
#pragma once

typedef array<ll,4> Seg;
vector<pii> allIntersections(const vector<Seg>& s) {
	typedef __int128 L;
	int n = sz(s); L px = 0, qx = 1;
	auto cmp = [&](int a, int b) {
		if (a == b) return false;
		const Seg &A = s[a], &B = s[b];
		ll dxa = A[2]-A[0], dya = A[3]-A[1], dxb = B[2]-B[0], dyb = B[3]-B[1];
		L ya = (L)A[1]*dxa*qx + (px - (L)A[0]*qx)*dya;
		L yb = (L)B[1]*dxb*qx + (px - (L)B[0]*qx)*dyb;
		L l = ya*dxb, r = yb*dxa;
		if (l != r) return l < r;
		if (dya*dxb != dyb*dxa) return dya*dxb < dyb*dxa; // order just after px
		return a < b;
	};
	set<int, decltype(cmp)> st(cmp);
	vector<set<int, decltype(cmp)>::iterator> it(n);
	struct E { L p, q; int type, a, b; };
	auto later = [](const E& e, const E& f) {
		L l = e.p*f.q, r = f.p*e.q;
		return l != r ? l > r : e.type > f.type;
	};
	priority_queue<E, vector<E>, decltype(later)> pq(later);
	rep(i,0,n) pq.push({s[i][0], 1, 0, i, -1}), pq.push({s[i][2], 1, 2, i, -1});
	auto side = [&](const Seg& a, ll x, ll y) {
		ll c = (a[2]-a[0])*(y-a[1]) - (a[3]-a[1])*(x-a[0]);
		return (c > 0) - (c < 0);
	};
	set<pii> seen; vector<pii> res;
	auto check = [&](int i, int j) {
		if (i < 0 || j < 0) return;
		if (side(s[i], s[j][0], s[j][1]) * side(s[i], s[j][2], s[j][3]) >= 0) return;
		if (side(s[j], s[i][0], s[i][1]) * side(s[j], s[i][2], s[i][3]) >= 0) return;
		if (!seen.insert(minmax(i, j)).second) return;
		res.push_back(minmax(i, j));
		const Seg &A = s[i], &B = s[j];
		ll dxa = A[2]-A[0], dya = A[3]-A[1], dxb = B[2]-B[0], dyb = B[3]-B[1];
		L D = (L)dya*dxb - (L)dyb*dxa;
		L N = (L)(B[1]-A[1])*dxa*dxb + (L)A[0]*dya*dxb - (L)B[0]*dyb*dxa;
		if (D < 0) D = -D, N = -N;
		pq.push({N, D, 1, i, j});
	};
	auto around = [&](set<int, decltype(cmp)>::iterator x) {
		int lo = x == st.begin() ? -1 : *prev(x);
		auto nx = next(x);
		int hi = nx == st.end() ? -1 : *nx;
		check(lo, *x); check(*x, hi);
	};
	while (!pq.empty()) {
		E e = pq.top(); pq.pop(); px = e.p; qx = e.q;
		if (e.type == 0) around(it[e.a] = st.insert(e.a).first);
		else if (e.type == 2) {
			auto x = it[e.a], nx = next(x);
			int lo = x == st.begin() ? -1 : *prev(x), hi = nx == st.end() ? -1 : *nx;
			st.erase(x); check(lo, hi);
		} else {
			st.erase(it[e.a]); st.erase(it[e.b]);
			it[e.a] = st.insert(e.a).first; it[e.b] = st.insert(e.b).first;
			around(it[e.a]); around(it[e.b]);
		}
	}
	return res;
}
