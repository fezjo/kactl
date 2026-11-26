// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/strings/SuffixAutomaton.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: https://cp-algorithms.com/string/suffix-automaton.html
 * Description: Automaton of all suffixes of $s$; state 0 is the start. State $v$ holds
 * the substrings of lengths \texttt{(len[link[v]], len[v]]} that end at the same places.
 * Distinct substrings $= \sum_{v>0}$ \texttt{len[v]-len[link[v]]}. For occurrences, set
 * \texttt{cnt=1} on non-clones, then \texttt{cnt[link[v]] += cnt[v]} by decreasing \texttt{len}.
 * For LCS with $t$, walk $t$ and follow \texttt{link} on mismatch.
 * Time: O(n \log \Sigma)
 * Status: stress-tested
 */
#pragma once

struct SuffixAutomaton {
	vi len{0}, link{-1}; vector<map<char,int>> nx{{}};
	int last = 0;
	SuffixAutomaton(string s) { for (char c : s) extend(c); }
	int node(int l, int k, map<char,int> m) {
		len.push_back(l), link.push_back(k), nx.push_back(m);
		return sz(len) - 1;
	}
	void extend(char c) {
		int cur = node(len[last] + 1, 0, {}), p = last;
		for (; p != -1 && !nx[p].count(c); p = link[p])
			nx[p][c] = cur;
		if (p != -1) {
			int q = nx[p][c];
			if (len[p] + 1 == len[q]) link[cur] = q;
			else {
				int cl = node(len[p] + 1, link[q], nx[q]);
				for (; p != -1 && nx[p][c] == q; p = link[p])
					nx[p][c] = cl;
				link[q] = link[cur] = cl;
			}
		}
		last = cur;
	}
};
