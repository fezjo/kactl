// Source: https://github.com/Jelefy/print-u0D9E-/blob/d5f6bab7e81c3aa1e6e50bfc790983a59ea53a3f/content/data-structures/chtdeque.cpp
/**
 * Author: Vannes
 * Date: 2025-10-27
 * License: CC0
 */

struct Line { // mincht
	Int m, c;
	Int eval(Int x) { return m * x + c; }
	Int cut(Line l) { return (c - l.c) / (l.m - m); }
};
struct Cht {
	Line s[N]; // note here is a constant N
	int st = 1, ed = 0;
	void upd(Line cur) {
		while (st<ed && cur.cut(s[ed])<=s[ed].cut(s[ed-1])) --ed;
		s[++ed] = cur;
	}
	Line qry(Int x) {
		while (st < ed && s[st].eval(x) > s[st+1].eval(x)) st++;
		return s[st];
	}
};
