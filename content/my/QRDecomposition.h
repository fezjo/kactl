/**
 * Author: yosupo06
 * Date: 2026-11-26
 * License: none (upstream repository has no license file)
 * Source: https://github.com/yosupo06/Algorithm/blob/master/src/math/qr.hpp
 * Description: QR decomposition of an $N \times M$ matrix, $N \le M$, using Givens rotations.
 * Returns an orthogonal $N \times N$ matrix \texttt{q} and an upper triangular
 * $N \times M$ matrix \texttt{r} such that $q \cdot a = r$ (so $a = q^T r$).
 * Entries with absolute value $\le$ \texttt{eps} are treated as zero.
 * \texttt{qrSolve} solves $a x = b$ for square, non-singular $a$.
 * Time: $O(N^2 M)$
 * Status: stress-tested
 */
#pragma once

typedef vector<double> vd;
struct QR { vector<vd> q, r; };
QR qrDecomp(vector<vd> a, double eps = 1e-12) {
	int n = sz(a), m = sz(a[0]);
	vector<vd> q(n, vd(n));
	rep(i,0,n) q[i][i] = 1;
	rep(i,0,n) rep(j,i+1,n) {
		double d = hypot(a[i][i], a[j][i]);
		if (fabs(d) <= eps) continue;
		double c = a[i][i] / d, s = a[j][i] / d;
		rep(k,i,m) {
			double x = a[i][k], y = a[j][k];
			a[i][k] = c*x + s*y, a[j][k] = -s*x + c*y;
		}
		rep(k,0,n) {
			double x = q[i][k], y = q[j][k];
			q[i][k] = c*x + s*y, q[j][k] = -s*x + c*y;
		}
	}
	return {q, a};
}
vd qrSolve(const QR& f, const vd& b) { // f of a square matrix
	int n = sz(b);
	vd y(n), x(n);
	rep(i,0,n) rep(j,0,n) y[i] += f.q[i][j] * b[j];
	for (int i = n; i--;) {
		x[i] = y[i];
		rep(j,i+1,n) x[i] -= f.r[i][j] * x[j];
		x[i] /= f.r[i][i];
	}
	return x;
}
