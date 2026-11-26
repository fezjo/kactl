// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/StableMarriage.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Gale--Shapley; cp-algorithms-style folklore
 * Description: Stable matching of $n$ men and $n$ women. \texttt{pm[m]} = women in decreasing preference,
 * \texttt{pw[w]} = men in decreasing preference. Returns \texttt{wife[m]}. The proposing side gets its
 * best stable partner and the other side its worst.
 * Time: O(n^2)
 * Status: stress-tested
 */
#pragma once

vi stableMarriage(const vector<vi>& pm, const vector<vi>& pw) {
	int n = sz(pm);
	vector<vi> rk(n, vi(n));
	rep(w,0,n) rep(i,0,n) rk[w][pw[w][i]] = i;
	vi nxt(n), husband(n, -1), wife(n, -1), fr;
	rep(m,0,n) fr.push_back(m);
	while (!fr.empty()) {
		int m = fr.back(); fr.pop_back();
		int w = pm[m][nxt[m]++];
		if (husband[w] < 0) husband[w] = m, wife[m] = w;
		else if (rk[w][m] < rk[w][husband[w]]) {
			fr.push_back(husband[w]); wife[husband[w]] = -1;
			husband[w] = m; wife[m] = w;
		} else fr.push_back(m);
	}
	return wife;
}
