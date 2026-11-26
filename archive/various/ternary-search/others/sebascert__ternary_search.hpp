// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/numerical/ternary_search.hpp
/**
 * Lines: [7,32]
 */
#pragma once
#include "template.hpp"

const ld eps = 1e-9;

ld f(ld x);

ld tsearch(ld l, ld r) {
	while(r - l > eps) {
		ld m1 = l + (r - l) / 3, m2 = r - (r - l) / 3;
		if(f(m1) < f(m2)) l = m1;
		else r = m2;
	}
	return f(l);
}

lli tsearch(lli l, lli r) {
	while(r - l >= 3) {
		lli m1 = l + (r - l) / 3, m2 = r - (r - l) / 3;
		if(f(m1) < f(m2)) l = m1;
		else r = m2;
	}
	lli x = r, fx = f(r);
	fore(y, l, r) {
		ld fy = f(y);
		if(fx < fy) x = y, fx = fy;
	}
	return x;
}
