// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/misc/int128.hpp
/**
 * Lines: [7,26]
 */
#pragma once
#include "template.hpp"

typedef __int128 lll;
typedef unsigned __int128 ulll;

string to_string(lll x) {
	if(x == 0) return "0";

	bool neg = x < 0;
	ulll y = -(ulll)x;

	string s;
	while(x > 0) {
		s.pb('0' + y % 10);
		y /= 10;
	}

	if(neg) s.pb('-');

	reverse(all(s));
	return s;
}
