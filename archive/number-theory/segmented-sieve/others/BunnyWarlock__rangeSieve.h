// Source: https://github.com/BunnyWarlock/kactl_template/blob/0aa18b94b39082e4f3ec3d378a8f5e7340e491cb/content/math/rangeSieve.h
/**
 * Author: Simon Lindholm
 * Date: 2018-07-15
 * License: CC0
 * Source: Wikipedia
 * Description: Given $N$ and a real number $x \ge 0$, finds the closest rational approximation $p/q$ with $p, q \le N$.
 * It will obey $|p/q - x| \le 1/qN$.
 *
 * For consecutive convergents, $p_{k+1}q_k - q_{k+1}p_k = (-1)^k$.
 * ($p_k/q_k$ alternates between $>x$ and $<x$.)
 * If $x$ is rational, $y$ eventually becomes $\infty$;
 * if $x$ is the root of a degree $2$ polynomial the $a$'s eventually become cyclic.
 * Time: O(\log N)
 * Status: stress-tested for n <= 300
 */

void sieveRange(ll l, ll r){
  rangePrime.set();
  for (int i: p) // p is a vector of primes
    for (ll j = max(i*1LL*i, (l+i-1)/ i*1LL*i); j <= r; j += i)
      rangePrime[j-l]= false;
  if (l == 1) rangePrime[0] = false;
}
