// Source: https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other Implementations/06 - DP/LCS (6).cpp
/**
 * Description: Classic DP example
 * Source: own
 * Verification: https://pcs.cs.cloud.vt.edu/problems/224
 */

int lcs(string a, string b) {
	vi dp(sz(b)+1);
	trav(c,a) {
	    F0Rd(i,sz(b)) if (b[i] == c) dp[i+1] = dp[i]+1;
	    F0R(i,sz(b)) ckmax(dp[i+1],dp[i]);
	}
	return dp[sz(b)];
}