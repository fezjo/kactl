// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Histogram.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/others/maximum\_zero\_submatrix (stack idea)
 * Description: Largest rectangle under a histogram (monotone stack). For the largest
 * all-1 (or all-0) submatrix keep \texttt{h[j]} = number of consecutive 1s ending at the current row,
 * and call \texttt{largestRect(h)} after each row.
 * Time: O(n)
 * Status: stress-tested
 */
#pragma once

ll largestRect(const vi& h) {
	vi st; ll best = 0; int n = sz(h);
	rep(i,0,n+1) {
		int cur = i < n ? h[i] : 0;
		while (!st.empty() && h[st.back()] >= cur) {
			ll ht = h[st.back()]; st.pop_back();
			int l = st.empty() ? -1 : st.back();
			best = max(best, ht * (i - l - 1));
		}
		st.push_back(i);
	}
	return best;
}
