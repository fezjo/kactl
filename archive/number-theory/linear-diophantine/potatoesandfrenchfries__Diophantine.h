// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Diophantine.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/algebra/linear-diophantine-equation.html
 * Description: Solves $ax+by=c$ over the integers, $(a,b) \neq (0,0)$, any signs.
 * \texttt{dio} returns $g=\gcd(|a|,|b|)$ and one solution $(x,y)$, or $-1$ if $g \nmid c$.
 * All solutions are $(x+k\frac{b}{g},\, y-k\frac{a}{g})$, $k\in\mathbb Z$.
 * \texttt{cntSols} counts solutions with $x\in[x_l,x_r]$, $y\in[y_l,y_r]$ (intersect the $k$-intervals).
 * To minimise $x+y$ move $k$ to an end of the interval ($x+y$ changes by $k(b-a)/g$).
 * Note that $x,y$ can reach $|c|\cdot|b|/g$; use \_\_int128 if $c \approx 10^{18}$.
 * Time: O(\log \min(|a|,|b|))
 * Status: stress-tested
 */
#pragma once

ll egcd(ll a, ll b, ll &x, ll &y) { // a,b >= 0
	if (!b) return x = 1, y = 0, a;
	ll d = egcd(b, a % b, y, x);
	return y -= a/b * x, d;
}
ll dio(ll a, ll b, ll c, ll &x, ll &y) {
	ll g = egcd(abs(a), abs(b), x, y);
	if (c % g) return -1;
	x *= c / g * (a < 0 ? -1 : 1);
	y *= c / g * (b < 0 ? -1 : 1);
	return g;
}
ll fdiv(ll a, ll b) { return a / b - ((a % b != 0) && ((a < 0) != (b < 0))); }
ll cdiv(ll a, ll b) { return -fdiv(-a, b); }
bool krange(ll p, ll q, ll L, ll R, ll &lo, ll &hi) { // L <= p+kq <= R
	if (!q) return L <= p && p <= R;
	if (q > 0) lo = cdiv(L - p, q), hi = fdiv(R - p, q);
	else lo = cdiv(R - p, q), hi = fdiv(L - p, q);
	return lo <= hi;
}
ll cntSols(ll a, ll b, ll c, ll xl, ll xr, ll yl, ll yr) {
	if (xl > xr || yl > yr) return 0;
	if (!a && !b) return c ? 0 : (xr-xl+1) * (yr-yl+1);
	ll x, y, g = dio(a, b, c, x, y);
	if (g < 0) return 0;
	ll lo = LLONG_MIN, hi = LLONG_MAX, l, h;
	if (!krange(x, b/g, xl, xr, l, h)) return 0;
	if (b/g) lo = max(lo, l), hi = min(hi, h);
	if (!krange(y, -a/g, yl, yr, l, h)) return 0;
	if (a/g) lo = max(lo, l), hi = min(hi, h);
	return lo <= hi ? hi - lo + 1 : 0;
}
