// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/data-structures/LiChao.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: https://cp-algorithms.com/geometry/convex_hull_trick.html
 * Description: Li Chao tree: add the line $kx + m$ on the segment $x \in$
 * \texttt{[xs[b], xs[e])}, and query the minimum at \texttt{xs[i]}.
 * \texttt{xs} must be sorted; for max, negate. Use \texttt{LineContainer} if
 * every line covers the whole range.
 * Time: O(\log^2 N) per \texttt{add}, O(\log N) per query.
 * Status: stress-tested
 */
#pragma once

struct LiChao {
	struct L { ll k, m; ll f(ll x) { return k * x + m; } };
	vector<ll> xs; vector<L> t;
	LiChao(vector<ll> x) : xs(x), t(4 * sz(x), {0, LLONG_MAX}) {}
	void ins(L l, int x, int lo, int hi) {
		int m = (lo + hi) / 2;
		bool a = l.f(xs[lo]) < t[x].f(xs[lo]);
		bool b = l.f(xs[m]) < t[x].f(xs[m]);
		if (b) swap(t[x], l);
		if (hi - lo == 1) return;
		if (a != b) ins(l, 2*x, lo, m);
		else ins(l, 2*x+1, m, hi);
	}
	void add(L l, int b, int e, int x=1, int lo=0, int hi=-1) {
		if (hi < 0) hi = sz(xs);
		if (e <= lo || hi <= b) return;
		if (b <= lo && hi <= e) return ins(l, x, lo, hi);
		int m = (lo + hi) / 2;
		add(l, b, e, 2*x, lo, m), add(l, b, e, 2*x+1, m, hi);
	}
	ll query(int i, int x = 1, int lo = 0, int hi = -1) {
		if (hi < 0) hi = sz(xs);
		ll r = t[x].f(xs[i]);
		if (hi - lo == 1) return r;
		int m = (lo + hi) / 2;
		return min(r, i < m ? query(i, 2*x, lo, m)
		                    : query(i, 2*x+1, m, hi));
	}
};
