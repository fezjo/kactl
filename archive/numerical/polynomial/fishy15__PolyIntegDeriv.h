// Source: https://github.com/fishy15/kactl/blob/5fa002a19fafe9186a06e812b69b2a057affa0fd/content/numerical/PolyIntegDeriv.h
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
