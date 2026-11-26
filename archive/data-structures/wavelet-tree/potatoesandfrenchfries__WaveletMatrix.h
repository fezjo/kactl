// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/WaveletMatrix.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Claude, Navarro, Ordonez: The wavelet matrix (2012)
 * Description: Wavelet matrix over non-negative integers $< 2^{30}$ (compress larger values first).
 * \texttt{kth(l,r,k)}: the $k$-th smallest ($0$-indexed) of \texttt{a[l..r)}.
 * \texttt{countLess(l,r,x)}: number of elements $< x$ in \texttt{a[l..r)}; use two calls for a value range.
 * Handles ranges offline-free and online, no updates. Sum of the smallest $k$ needs per-level prefix sums.
 * Time: O(n \log C) build, O(\log C) per query
 * Memory: O(n \log C)
 * Status: stress-tested
 */
#pragma once

struct WaveletMatrix {
	int n, B; vector<vi> pre; vi zeros;
	WaveletMatrix(vi a) : n(sz(a)), B(1) {
		int mx = n ? *max_element(all(a)) : 0;
		while ((1 << B) <= mx) B++;
		pre.assign(B, vi(n + 1)); zeros.assign(B, 0);
		rep(lv,0,B) {
			int b = B - 1 - lv; vi z, o;
			rep(i,0,n) {
				int bit = a[i] >> b & 1;
				pre[lv][i+1] = pre[lv][i] + !bit;
				(bit ? o : z).push_back(a[i]);
			}
			zeros[lv] = sz(z); a = z; a.insert(a.end(), all(o));
		}
	}
	int kth(int l, int r, int k) const {
		int res = 0;
		rep(lv,0,B) {
			int b = B - 1 - lv, l0 = pre[lv][l], r0 = pre[lv][r];
			if (k < r0 - l0) l = l0, r = r0;
			else k -= r0 - l0, res |= 1 << b, l += zeros[lv] - l0, r += zeros[lv] - r0;
		}
		return res;
	}
	int countLess(int l, int r, int x) const {
		if (x <= 0) return 0;
		if (x >= 1 << B) return r - l;
		int res = 0;
		rep(lv,0,B) {
			int b = B - 1 - lv, l0 = pre[lv][l], r0 = pre[lv][r];
			if (x >> b & 1) res += r0 - l0, l += zeros[lv] - l0, r += zeros[lv] - r0;
			else l = l0, r = r0;
		}
		return res;
	}
};
