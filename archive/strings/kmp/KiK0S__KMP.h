// Source: https://github.com/KiK0S/xeppelin-kactl/blob/ae19f8eab10d11c11d936548d43585e7d65978e4/content/xeppelin-strings/KMP.h
/**
 * Author: Johan Sannemo
 * Description: pi[x] = the length of the longest prefix of s that ends at x,
 * other than s[0...x] itself (abacaba -> 0010123).
 */
#pragma once

vector<int> p(s.size());
for (int i = 1; i < s.size(); i++) {
	int g = p[i-1];
	while (g && s[i] != s[g]) g = p[g-1];
	p[i] = g + (s[i] == s[g]);     }
