// Source: https://github.com/kuroni/purdue-btr/blob/e8df3e4732b67a119b24df71f5c739f723c9039f/content/numerical/PolyMod.h
/**
 * Author: chilli, Andrew He, Adamant
 * Date: 2019-04-27
 * Description: Calculate the remainder and quotient of the Euclidean division $\frac{a}{b}$.
 * Time: $O(n \log n)$.
 */
#pragma once

#include "PolyBase.h"
#include "PolyInverse.h"

poly &operator/=(poly &a, poly b) {
	if (sz(a) < sz(b))
		return a = {};
	int s = sz(a) - sz(b) + 1;
	reverse(all(a)), reverse(all(b));
	a.resize(s), b.resize(s);
	a = a * inverse(b);
	a.resize(s), reverse(all(a));
	return a;
}
OP(/, /=)
poly &operator%=(poly &a, poly &b) {
	if (sz(a) < sz(b))
		return a;
	poly c = (a / b) * b;
	a.resize(sz(b) - 1);
	rep(i, 0, sz(a)) a[i] = a[i] - c[i];
	return a;
}
OP(%, %=)
