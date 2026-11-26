// Source: https://github.com/ta7mid/kactl/blob/e505630c0c67befc2e5e77a5a0b6369eaee28326/content/various/*[SA] Digit DP Template.h
/**
 * Author: Sarwar Alam
 * Description: digit DP template
 */
int count(string& L, string& R, int N, int i = 0, bool l = false, bool r = false) {
	if (i == N) return 1;

	int ans = 0;
	int st = l ? 0 : (L[i] - '0'), ed = r ? 9 : (R[i] - '0');
	for (int j = st; j <= ed; ++j) {
		ans += count(L, R, N, i, l | (j > st), r | (j < ed));
	}
	return ans;
}