// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Lyndon.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/string/lyndon_factorization.html (Duval)
 * Description: Lyndon factorization $s=w_1w_2\cdots w_k$, $w_1 \ge w_2 \ge \dots \ge w_k$, each $w_i$
 * strictly smaller than all its proper suffixes. Returns the start index of every factor and a final $n$.
 * The scan must use \texttt{<=} (equal letters extend the current block).
 * Smallest rotation: factor $s+s$, the answer starts at the last factor start $< |s|$.
 * Time: O(n)
 * Status: stress-tested
 */
#pragma once

vi lyndon(const string& s) {
	int n = sz(s), i = 0; vi st;
	while (i < n) {
		int j = i + 1, k = i;
		while (j < n && s[k] <= s[j]) k = (s[k] < s[j] ? i : k + 1), j++;
		while (i <= k) st.push_back(i), i += j - k;
	}
	st.push_back(n);
	return st;
}
