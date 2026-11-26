// Source: https://github.com/gean-dev/icpc-book-2023/blob/d39357f22ed05295a67d1c3bce7a6062bd41a267/content/number-theory/LinearSieve.h
/**
 * Author: Borworntat D.
 * Date: 2024-01-06
 * License: CC0
 * Source: https://cp-algorithms.com/algebra/prime-sieve-linear.html
 * Description: Prime Number Generator in Linear Time
 * Time: $O(N)$
 */

#pragma once

vi linear_sieve(int n) {
  vi prime, composite(n + 1);
  for(int i=2; i<=n; ++i) {
    if(!composite[i]) {
      prime.emplace_back(i);
    }
    for(int j=0; j<(int) prime.size() && i*prime[j]<=n; ++j) {
      composite[i * prime[j]] = true;
      if(i % prime[j] == 0) {
        break;
      }
    }
  }
  return prime;
}
