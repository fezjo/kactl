// Source: https://github.com/LLaammTTeerr/HCMUS-HLD/blob/3b213b4c0b5ca2b87170430a5d3def065f9eb39c/content/string/MinimalStringRotation.h
/**
 * Author: HCMUS-HLD
 * Description: Start index of the lexicographically minimal
 * rotation of s (smallest such index on ties).
 * Time: O(N)
 */
#pragma once
int minmove(string s) {
	int n = s.length();
	int x, y, i, j, u, v; // x is the smallest string before string y
	for (x = 0, y = 1; y < n; ++ y) {
		i = u = x;
		j = v = y;
		while (s[i] == s[j]) {
			++ u; ++ v;
			if (++ i == n) i = 0;
			if (++ j == n) j = 0;
			if (i == x) break; // All strings are equal
		}
		if (s[i] <= s[j]) y = v;
		else {
			x = y;
			if (u > y) y = u;
		}
	}
	return x;
}