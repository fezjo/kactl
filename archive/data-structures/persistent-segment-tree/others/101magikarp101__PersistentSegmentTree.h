// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/data-structures/PersistentSegmentTree.h
/**
 * Author: Magikarp
 * Description: Persistent frequency tree on $m>0$ compressed values. Root 0 is empty;
 * add(v,pos,x,l,r) returns a new root after adding x at pos to version v.
 * All node bounds [l,r] and query bounds [lo,hi] are inclusive.
 * query(a,b,lo,hi,l,r) counts in version b minus a; kth(a,b,k,l,r)
 * returns the value index of the 1-based kth element in that difference.
 * kth requires nonnegative frequency differences and a valid k.
 * For array range [L,R], use prefix roots a=root[L], b=root[R+1].
 * f is addition, unit is 0; difference and kth require counts.
 * Usage: PersistentTree st; vi root(n+1);
 * rep(i,0,n) root[i+1]=st.add(root[i],a[i],1,0,m-1);
 * Time: $O(\log m)$ per operation.
 * Status: stress-tested
 */
#pragma once
struct PersistentTree {
	typedef int T;
	static constexpr T unit = 0;
	T f(T a, T b) { return a+b; }
	struct Node { int l=0, r=0; T val=unit; };
	vector<Node> s{{}};
	int add(int v, int pos, T x, int l, int r) {
		int u = sz(s); s.push_back(s[v]);
		if (l == r) s[u].val = f(s[u].val,x);
		else { int m = l+(r-l)/2;
			if (pos <= m) s[u].l = add(s[v].l,pos,x,l,m);
			else s[u].r = add(s[v].r,pos,x,m+1,r);
			s[u].val = f(s[s[u].l].val,s[s[u].r].val); }
		return u;
	}
	T query(int a, int b, int lo, int hi, int l, int r) {
		if (hi < l || r < lo) return unit;
		if (lo <= l && r <= hi) return s[b].val-s[a].val;
		int m = l+(r-l)/2;
		return f(query(s[a].l,s[b].l,lo,hi,l,m),
			query(s[a].r,s[b].r,lo,hi,m+1,r));
	}
	int kth(int a, int b, int k, int l, int r) {
		while (l < r) { int m = l+(r-l)/2;
			int c = s[s[b].l].val-s[s[a].l].val;
			if (k <= c) a = s[a].l, b = s[b].l, r = m;
			else k -= c, a = s[a].r, b = s[b].r, l = m+1; }
		return l;
	}
};
