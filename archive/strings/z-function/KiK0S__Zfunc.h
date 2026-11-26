// Source: https://github.com/KiK0S/xeppelin-kactl/blob/ae19f8eab10d11c11d936548d43585e7d65978e4/content/xeppelin-strings/Zfunc.h
/**
 * Author: chilli
 * Description: z[i] computes the length of the longest common prefix of s[i:] and s,
 * except z[0] = 0. (abacaba -> 0010301)
 * Time: O(n)
 * Status: stress-tested
 */
#pragma once

vector<int> z(S.size()); int l = -1, r = -1;
for (int i = 1; i < S.size(); i++)          {
	z[i] = i >= r ? 0 : min(r - i, z[i - l]);
	while (i + z[i] < sz(S) && S[i + z[i]] == S[z[i]]) z[i]++;
	if (i + z[i] > r) l = i, r = i + z[i];  }
