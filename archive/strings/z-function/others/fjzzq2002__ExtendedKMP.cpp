// Source: https://github.com/fjzzq2002/ICPC-Team-Notebook-New/blob/78e0aaa28ba7c35307bb869ff69681e2cd4786d1/content/strings/ExtendedKMP.cpp
//z[i]=lcp(suf[i],suf[0])
std::vector<int> ext_kmp(char *s, int n) {
	std::vector<int> z(n, 0);
	for (int i = 1, x = 0, y = 0; i < n; ++i) {
		if (i <= y) z[i] = std::min(y - i, z[i - x]);
		while (i + z[i] < n && s[i + z[i]] == s[z[i]]) ++z[i];
		if (y <= i + z[i]) x = i, y = i + z[i];
	}
	z[0] = n; return z;
}
