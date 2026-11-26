// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/math/binexp.hpp
/**
 * Lines: [7,16]
 */
#pragma once
#include "template.hpp"

lli binexp(lli a, lli b, lli m) {
	a %= m;
	lli x = 1;
	while(b > 0) {
		if(b & 1) x = x * a % m;
		a = a * a % m;
		b /= 2;
	}
	return x;
}
