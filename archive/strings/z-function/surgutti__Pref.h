// Source: https://github.com/surgutti/kactl-pokorfanclub/blob/9c1ba9b052bd7cc02c8d4b56821d046310022631/content/strings/Pref.h
/**
 * Author: none
 * Source: none
 * Description: O(n), zwraca tablicę prefixo prefixową $[0, pref[i]) = [i, i + pref[i])$.
 * Time: O(N)
 * Status: Stress-tested
 */
vector<int> pref(vector<int> str) {
	int n = ssize(str);
	vector<int> ret(n);
	ret[0] = n;
	int i = 1, m = 0;
	while(i < n) {
		while(m + i < n and str[m + i] == str[m])
			m++;
		ret[i++] = m;
		m = max(0, m - 1);
		for(int j = 1; ret[j] < m; m--)
			ret[i++] = ret[j++];
	}
	return ret;
}