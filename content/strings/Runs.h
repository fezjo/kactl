/**
 * Author: copy kobor copy
 * Date: 2023-12-17
 * Description: Find all $(l,r,p)$ such that for every $i \in [l,r]$
 * \texttt{s.substr(i,p) == s.substr(i+p,p)}. No two intervals
 * with the same period intersect or touch. Needs SuffixArray and RMQ.
 * Time: $O(N \log N)$
 * Source: https://codeforces.com/gym/102012/submission/54638473
 * Usage: findRuns("aaabababa") // {{0, 1, 1}, {2, 5, 2}}
 */
#pragma once

#include "SuffixArray.h"
#include "../data-structures/RMQ.h"

struct LCPQuery { // lcp of two suffixes in O(1) after O(N log N)
	int N; SuffixArray S; vi rk; RMQ<int> R;
	LCPQuery(string s) : N(sz(s)), S(s), rk(N + 1), R(S.lcp) {
		rep(i,0,N+1) rk[S.sa[i]] = i;
	}
	int get(int i, int j) { // i, j in [0, N]
		if (i == j) return N - i;
		i = rk[i], j = rk[j];
		if (i > j) swap(i, j);
		return R.query(i + 1, j + 1);
	}
};

vector<array<int, 3>> findRuns(string s) {
	int N = sz(s);
	LCPQuery A(s); reverse(all(s)); LCPQuery B(s);
	vector<array<int, 3>> runs;
	for (int p = 1; 2*p <= N; ++p) { // do in O(N/p) for period p
		for (int i = 0, lst = -1; i+p <= N; i += p) {
			int l = i-B.get(N-i-p,N-i), r = i-p+A.get(i,i+p);
			// get(i,j) is lcp of suffixes starting at i and j
			if (l > r || l == lst) continue;
			runs.push_back({lst = l,r,p}); // for each i in [l,r],
		} // s.substr(i,p) == s.substr(i+p,p)
	}
	return runs;
}
