// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/AddAP.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore (discrete second derivative)
 * Description: Offline range updates with arithmetic progressions. \texttt{add(l,r,a,d)} adds
 * $a, a+d, a+2d, \dots$ to positions $l..r-1$. Updates are stored in the second difference array, and
 * \texttt{get()} recovers the array by prefix-summing twice. (A constant add is $d=0$; the first
 * difference array does plain range-add.)
 * Time: O(1) per update, O(n) for get
 * Status: stress-tested
 */
#pragma once

struct AddAP {
	vector<ll> h;
	AddAP(int n) : h(n + 2) {}
	void add(int l, int r, ll a, ll d) {
		if (l >= r) return;
		ll last = a + (r - 1 - l) * d;
		h[l] += a; h[l+1] += d - a;
		h[r] -= last + d; h[r+1] += last;
	}
	vector<ll> get() const {
		int n = sz(h) - 2; vector<ll> res(n); ll g = 0, f = 0;
		rep(i,0,n) { g += h[i]; f += g; res[i] = f; }
		return res;
	}
};
