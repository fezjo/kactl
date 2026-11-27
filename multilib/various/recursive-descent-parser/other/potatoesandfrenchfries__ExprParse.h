// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/ExprParse.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/string/expression_parsing.html (recursive descent)
 * Description: Evaluates integer expressions with \texttt{+ - * /}, unary \texttt{+ -} and parentheses.
 * One function per precedence level; add a level (e.g. \texttt{\^{}}, right-assoc) by adding a function
 * between \texttt{term} and \texttt{unary}. Strip spaces first. Division truncates and
 * the caller must avoid $/0$. Left-associativity comes from the \texttt{while} loops.
 * Time: O(n)
 * Status: stress-tested
 */
#pragma once

struct Parser {
	string s; int i = 0;
	Parser(const string& t) { for (char c : t) if (c != ' ') s += c; }
	bool at(char a, char b = 0) { return i < sz(s) && (s[i] == a || s[i] == b); }
	ll expr() {
		ll r = term();
		while (at('+', '-')) { char c = s[i++]; ll t = term(); r = c == '+' ? r + t : r - t; }
		return r;
	}
	ll term() {
		ll r = unary();
		while (at('*', '/')) { char c = s[i++]; ll t = unary(); r = c == '*' ? r * t : r / t; }
		return r;
	}
	ll unary() {
		if (at('-')) return i++, -unary();
		if (at('+')) return i++, unary();
		if (at('(')) { i++; ll r = expr(); i++; return r; } // skip ')'
		ll r = 0;
		while (i < sz(s) && isdigit(s[i])) r = r * 10 + (s[i++] - '0');
		return r;
	}
};
