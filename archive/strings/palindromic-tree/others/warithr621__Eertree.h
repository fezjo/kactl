// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/strings/Eertree.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: https://arxiv.org/abs/1506.04862
 * Description: Palindromic tree. Node 0 has length -1 and node 1 is empty; the rest are
 * the \texttt{sz(len)-2} distinct palindromic substrings. \texttt{link} is the longest
 * proper palindromic suffix, \texttt{last} that of $s$. For occurrence counts, do
 * \texttt{cnt[link[v]] += cnt[v]} for $v$ from \texttt{sz(len)-1} down to 2.
 * Time: O(n) amortized
 * Status: stress-tested
 */
#pragma once

struct Eertree {
	vector<array<int, 26>> nx{{}, {}};
	vi len{-1, 0}, link{0, 0}, cnt{0, 0};
	string s; int last = 1;
	int get(int v) {
		int i = sz(s) - 1;
		while (i - len[v] < 1 || s[i - len[v] - 1] != s[i])
			v = link[v];
		return v;
	}
	void add(char ch) {
		s += ch; int c = ch - 'a', p = get(last);
		if (!nx[p][c]) {
			link.push_back(len[p] < 0 ? 1 : nx[get(link[p])][c]);
			len.push_back(len[p] + 2);
			nx.push_back({}), cnt.push_back(0);
			nx[p][c] = sz(len) - 1;
		}
		cnt[last = nx[p][c]]++;
	}
};
