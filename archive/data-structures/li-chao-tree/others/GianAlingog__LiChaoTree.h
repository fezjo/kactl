// Source: https://github.com/GianAlingog/kactl/blob/8fc3d37d0b4a44bf93569c3553c51d04dc542b33/content/data-structures/LiChaoTree.h
/**
 * Author: Gian Alingog
 * Date: 2026-09-19
 * License: CC0
 * Source: own work
 * Description: Li Chao tree over integer points $x \in [0, n-1]$. Add a line
 *  $mx+b$ on a segment $[ql, qr]$ of $x$, query the maximum value at a point.
 *  For minimum, negate $m$, $b$ and the answer. Empty slots are the line $0x+0$,
 *  so pre-fill with $(0, -\infty)$ if answers can be negative.
 * Usage: upd_seg(1, 0, n-1, ql, qr, LiLine(m, b)); que(1, 0, n-1, x);
 * Time: $O(\log^2 N)$ per segment insert, $O(\log N)$ per whole-range insert and query.
 * Status: Tested on CSES Sliding Window Advertisement
 */
#pragma once

const int N = 4 << 20;
struct LiLine {
	ll m, b;
	LiLine(ll m=0, ll b=0) : m(m), b(b) {}
	ll get(ll x) const { return m * x + b; }
};

LiLine tree[N];

void upd_line(int n, int l, int r, LiLine nw) {
	int m = (l + r) / 2;
	int lef = nw.get(l) > tree[n].get(l);
	int mi = nw.get(m) > tree[n].get(m);

	if (mi) swap(tree[n], nw);
	if (l == r) return;
	if (lef != mi) upd_line(n<<1, l, m, nw);
	else upd_line(n<<1|1, m+1, r, nw);
}

void upd_seg(int n, int l, int r, int ql, int qr, LiLine nw) {
	if (ql > r or qr < l) return;
	if (ql <= l and r <= qr) {
		upd_line(n, l, r, nw);
		return;
	}

	int m = (l + r) / 2;
	upd_seg(n<<1, l, m, ql, qr, nw);
	upd_seg(n<<1|1, m+1, r, ql, qr, nw);
}

ll que(int n, int l, int r, ll x) {
	ll res = tree[n].get(x);
	if (l == r) return res;
	int m = (l + r) / 2;
	if (x <= m) res = max(res, que(n<<1, l, m, x));
	else res = max(res, que(n<<1|1, m+1, r, x));
	return res;
}
