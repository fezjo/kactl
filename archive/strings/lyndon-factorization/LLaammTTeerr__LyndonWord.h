// Source: https://github.com/LLaammTTeerr/HCMUS-HLD/blob/3b213b4c0b5ca2b87170430a5d3def065f9eb39c/content/string/LyndonWord.h
/**
 * Author: HCMUS-HLD
 * Description: Duval: prints the Lyndon factorization of s
 * (non-increasing sequence of Lyndon words).
 * Time: O(N)
 */
#pragma once
void lyndon(string s) {
	int n = (int) s.length();
	int i = 0;
	while (i < n) {
		int j = i + 1, k = i;
		while (j < n && s[k] <= s[j]) {
			if (s[k] < s[j]) k = i;
			else ++k;
			++j;
		}
		while (i <= k) {
			cout << s.substr(i, j - k) << ' ';
			i += j - k;
		}
	}
	cout << endl;
}