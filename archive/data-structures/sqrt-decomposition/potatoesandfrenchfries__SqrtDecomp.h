// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/SqrtDecomp.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/data\_structures/sqrt\_decomposition
 * Description: Sqrt decomposition over blocks of size $B\approx\sqrt n$. Half-open ranges $[l,r)$.
 * \texttt{add(l,r,x)} adds $x$ to every element, \texttt{sum(l,r)} sums them,
 * \texttt{countLess(l,r,x)} counts elements $<x$. Each block keeps a lazy add, its sum and a sorted copy.
 * Partial blocks are handled element by element and re-sorted. Replace the three per-block
 * actions for other queries (max, mode, count of $x$ with a hash map per block, ...).
 * Time: add, sum O(\sqrt n), countLess O(\sqrt n + (n/B)\log B), build O(n\log B)
 * Status: stress-tested
 */
#pragma once

struct Sqrt {
	int n, B; vector<ll> a, lz, sm; vector<vector<ll>> srt;
	int end(int b) { return min(n, (b + 1) * B); }
	void build(int b) {
		srt[b].assign(a.begin() + b * B, a.begin() + end(b));
		sort(all(srt[b]));
	}
	Sqrt(const vector<ll>& v) : n(sz(v)), B(max(1, (int)sqrt(sz(v)))), a(v) {
		int nb = (n + B - 1) / B;
		lz.assign(nb, 0); sm.assign(nb, 0); srt.resize(nb);
		rep(b,0,nb) { build(b); rep(i,b*B,end(b)) sm[b] += a[i]; }
	}
	template<class P, class F> void go(int l, int r, P part, F full) {
		while (l < r) {
			int b = l / B, e = min(r, end(b));
			if (l == b * B && e == end(b)) full(b); else part(b, l, e);
			l = e;
		}
	}
	void add(int l, int r, ll x) {
		go(l, r, [&](int b, int i, int j) {
			rep(k,i,j) a[k] += x, sm[b] += x;
			build(b);
		}, [&](int b) { lz[b] += x; });
	}
	ll sum(int l, int r) {
		ll s = 0;
		go(l, r, [&](int b, int i, int j) { rep(k,i,j) s += a[k] + lz[b]; },
		         [&](int b) { s += sm[b] + lz[b] * (end(b) - b * B); });
		return s;
	}
	int countLess(int l, int r, ll x) {
		int c = 0;
		go(l, r, [&](int b, int i, int j) { rep(k,i,j) c += a[k] + lz[b] < x; },
		         [&](int b) { c += lower_bound(all(srt[b]), x - lz[b]) - srt[b].begin(); });
		return c;
	}
};
