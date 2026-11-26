// Source: https://github.com/Nathan-Romero/kactl/blob/c4fb8452ea58e3a0d8d933a05a8d80b630bbe2a9/content/number-theory/CRT.h
/**
 * Author: Simon Lindholm
 * Date: 2019-05-22
 * License: CC0
 * Description: Chinese Remainder Theorem.
 *
 * \texttt{crt(a, m, b, n)} computes $x$ such that $x\equiv a \pmod m$, $x\equiv b \pmod n$.
 * If $|a| < m$ and $|b| < n$, $x$ will obey $0 \le x < \text{lcm}(m, n)$.
 * Assumes $mn < 2^{62}$.
 * Time: $\log(n)$
 * Status: Works
 */
#pragma once

#include "euclid.h"

pair<ll, ll> crt(ll a, ll m, ll b, ll n) {
  if (n < m) swap(a, b), swap(m, n);
  ll x, y, g = euclid(n, m, x, y);
  if ((a - b) % g != 0) return {-1, -1};
  ll lcm = n / g * m, mod = m / g, f = ((b - a) / g) % mod;
  if (f < 0) f += mod;
  x = (x % mod + mod) % mod;
  x = (__int128_t)f * x % mod * n + a;
  return {x, lcm};
}
