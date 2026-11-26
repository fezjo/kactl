// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/data-structures/LazySegmentTreeDense.h
/**
 * Author: KACTL
 * License: CC0
 * Description: Dense lazy segment tree with range set/add and max queries.
 * Covers [0,sz(v)-1], padded to a power of two. All bounds are inclusive.
 * Values must stay strictly between -1e9 and 1e9 (sentinels).
 * Customize T, f and unit; adapt apply for other aggregates.
 * v: initial values; n: padded leaf count; p: node index; [l,r]: node interval;
 * [a,b]: requested interval; x: set/add value; s: 1=set, 0=add.
 * Usage: DenseSegTree tr(v); tr.add(l, r, x); tr.set(l, r, x); tr.query(l, r);
 * Time: O(\log N) per operation
 * Status: stress-tested against array
 */
#pragma once
struct DenseSegTree {
	typedef int T;
	static constexpr T inf = 1e9, unit = -inf;
	T f(T a, T b) { return max(a, b); }
	int n;
	vector<T> val, mset, madd;
	DenseSegTree(const vector<T>& v) : n(1) {
		while (n < sz(v)) n *= 2;
		val.assign(2*n, unit); mset.assign(2*n, inf); madd.resize(2*n);
		rep(i,0,sz(v)) val[n+i] = v[i];
		for (int i = n; --i;) val[i] = f(val[2*i], val[2*i+1]);
	}
	void apply(int p, T x, bool s) {
		if (s) val[p] = mset[p] = x, madd[p] = 0;
		else val[p] += x, mset[p] != inf ? mset[p] += x : madd[p] += x;
	}
	void push(int p) {
		if (mset[p] != inf) apply(2*p, mset[p], 1), apply(2*p+1, mset[p], 1), mset[p] = inf;
		if (madd[p]) apply(2*p, madd[p], 0), apply(2*p+1, madd[p], 0), madd[p] = 0;
	}
	void upd(int p, int l, int r, int a, int b, T x, bool s) {
		if (b < l || r < a) return;
		if (a <= l && r <= b) { apply(p, x, s); return; }
		push(p); int m = (l + r) / 2;
		upd(2*p, l, m, a, b, x, s); upd(2*p+1, m+1, r, a, b, x, s);
		val[p] = f(val[2*p], val[2*p+1]);
	}
	T query(int p, int l, int r, int a, int b) {
		if (b < l || r < a) return unit;
		if (a <= l && r <= b) return val[p];
		push(p); int m = (l + r) / 2;
		return f(query(2*p, l, m, a, b), query(2*p+1, m+1, r, a, b));
	}
	void set(int a, int b, T x) { upd(1, 0, n-1, a, b, x, 1); }
	void add(int a, int b, T x) { upd(1, 0, n-1, a, b, x, 0); }
	T query(int a, int b) { return query(1, 0, n-1, a, b); }
};
