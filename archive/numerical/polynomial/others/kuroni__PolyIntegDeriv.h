// Source: https://github.com/kuroni/purdue-btr/blob/e8df3e4732b67a119b24df71f5c739f723c9039f/content/numerical/PolyIntegDeriv.h
/**
 * Author: chilli, Andrew He, Adamant
 * Date: 2019-04-27
 * Description: Calculate $\frac{da}{dx}$ and $\int a \, dx$.
 * Time: O(|a|)
 */
#pragma once
#include "PolyBase.h"

poly deriv(poly a) {
	if (a.empty()) return {};
	poly b(sz(a) - 1);
	rep(i, 1, sz(a)) b[i - 1] = a[i] * num(i);
	return b;
}
poly integr(poly a) {
	if (a.empty()) return {0};
	poly b(sz(a) + 1);
	b[1] = num(1);
	rep(i, 2, sz(b)) b[i] = b[mod%i]*Mod(-mod/i+mod);
	rep(i, 1 ,sz(b)) b[i] = a[i-1] * b[i];
	return b;
}
