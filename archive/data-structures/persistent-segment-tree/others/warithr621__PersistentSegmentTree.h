// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/data-structures/PersistentSegmentTree.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: folklore
 * Description: Persistent sum segment tree over positions $[0, n)$.
 * Node 0 is the empty tree; \texttt{add} returns the root of a new version.
 * \texttt{kth} gives the $k$'th (0-indexed) smallest value in $a[l, r)$ if
 * version $i$ has added 1 at $a[0], \dots, a[i-1]$: \texttt{kth(rt[l], rt[r], 0, n, k)}.
 * Time: O(\log N) per operation, O(\log N) new nodes per \texttt{add}.
 * Status: stress-tested
 */
#pragma once

struct PST {
	vi L{0}, R{0}; vector<ll> S{0};
	int add(int t, int l, int r, int p, ll v) {
		int n = sz(S);
		L.push_back(L[t]), R.push_back(R[t]);
		S.push_back(S[t] + v);
		if (r - l > 1) {
			int m = (l + r) / 2;
			int c = p < m ? add(L[t], l, m, p, v)
			              : add(R[t], m, r, p, v);
			(p < m ? L : R)[n] = c;
		}
		return n;
	}
	ll query(int t, int l, int r, int b, int e) { // sum [b, e)
		if (!t || e <= l || r <= b) return 0;
		if (b <= l && r <= e) return S[t];
		int m = (l + r) / 2;
		return query(L[t], l, m, b, e) + query(R[t], m, r, b, e);
	}
	int kth(int u, int v, int l, int r, ll k) {
		if (r - l == 1) return l;
		int m = (l + r) / 2; ll c = S[L[v]] - S[L[u]];
		return k < c ? kth(L[u], L[v], l, m, k)
		             : kth(R[u], R[v], m, r, k - c);
	}
};
