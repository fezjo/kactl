// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/SegTreeBeats.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Ji Driver Segment Tree (Ruyi Ji, 2016); oi-wiki.org/ds/seg-beats
 * Description: Segment tree beats. Range chmin (\texttt{a[i] = min(a[i], x)}), range add, \texttt{rangeSum} and \texttt{rangeMax}
 * on $[l,r)$. Every node keeps the maximum, the strict second maximum and the number of maxima. A chmin only
 * touches the maxima of a node when $\texttt{second} < x < \texttt{max}$ (a lazy tag), otherwise it recurses.
 * For chmax negate the array; for range min keep a second tree or negate.
 * Time: O(\log n) amortised per operation with chmin only, $O(\log^2 n)$ with range add
 * Status: stress-tested
 */
#pragma once

struct Beats {
	const ll NEG = LLONG_MIN;
	struct Node { ll sum = 0, mx = 0, se = LLONG_MIN, tm = 0, to = 0; int cnt = 1, len = 1; };
	vector<Node> t; int n;
	Beats(const vector<ll>& a) : t(4 * max<int>(sz(a), 1)), n(sz(a)) { if (n) build(1, 0, n, a); }
	void pull(int u) {
		Node &a = t[2*u], &b = t[2*u+1], &c = t[u];
		c.sum = a.sum + b.sum; c.len = a.len + b.len; c.mx = max(a.mx, b.mx);
		c.cnt = (a.mx == c.mx ? a.cnt : 0) + (b.mx == c.mx ? b.cnt : 0);
		if (a.mx == b.mx) c.se = max(a.se, b.se);
		else if (a.mx > b.mx) c.se = max(a.se, b.mx);
		else c.se = max(a.mx, b.se);
	}
	void build(int u, int l, int r, const vector<ll>& a) {
		if (r - l == 1) { t[u].sum = t[u].mx = a[l]; return; }
		int m = (l + r) / 2; build(2*u, l, m, a); build(2*u+1, m, r, a); pull(u);
	}
	void app(int u, ll am, ll ao) { // add am to the maxima, ao to the others
		Node& c = t[u];
		c.sum += am * c.cnt + ao * (c.len - c.cnt);
		c.mx += am; if (c.se != NEG) c.se += ao;
		c.tm += am; c.to += ao;
	}
	void push(int u) {
		Node &c = t[u]; ll m = max(t[2*u].mx, t[2*u+1].mx);
		rep(i,0,2) { int v = 2*u + i; if (t[v].mx == m) app(v, c.tm, c.to); else app(v, c.to, c.to); }
		c.tm = c.to = 0;
	}
	void chmin(int u, int l, int r, int a, int b, ll x) {
		if (b <= l || r <= a || t[u].mx <= x) return;
		if (a <= l && r <= b && t[u].se < x) { app(u, x - t[u].mx, 0); return; }
		push(u); int m = (l + r) / 2;
		chmin(2*u, l, m, a, b, x); chmin(2*u+1, m, r, a, b, x); pull(u);
	}
	void add(int u, int l, int r, int a, int b, ll x) {
		if (b <= l || r <= a) return;
		if (a <= l && r <= b) { app(u, x, x); return; }
		push(u); int m = (l + r) / 2;
		add(2*u, l, m, a, b, x); add(2*u+1, m, r, a, b, x); pull(u);
	}
	ll qsum(int u, int l, int r, int a, int b) {
		if (b <= l || r <= a) return 0;
		if (a <= l && r <= b) return t[u].sum;
		push(u); int m = (l + r) / 2;
		return qsum(2*u, l, m, a, b) + qsum(2*u+1, m, r, a, b);
	}
	ll qmax(int u, int l, int r, int a, int b) {
		if (b <= l || r <= a) return NEG;
		if (a <= l && r <= b) return t[u].mx;
		push(u); int m = (l + r) / 2;
		return max(qmax(2*u, l, m, a, b), qmax(2*u+1, m, r, a, b));
	}
	void chmin(int l, int r, ll x) { chmin(1, 0, n, l, r, x); }
	void add(int l, int r, ll x) { add(1, 0, n, l, r, x); }
	ll rangeSum(int l, int r) { return qsum(1, 0, n, l, r); }
	ll rangeMax(int l, int r) { return qmax(1, 0, n, l, r); }
};
