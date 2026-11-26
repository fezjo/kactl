// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/number-theory/BinaryExponentiation.h
/**
 * Author: Unknown
 * Date: 2002-09-15
 * Source: https://cp-algorithms.com/algebra/binary-exp.html
 * Description: Calculates $a^b$
 */
#pragma once

ll binpow(ll a, ll b) {
  ll res = 1;
  while (b > 0) {
    if (b & 1)
      res = res * a;
    a = a * a;
    b >>= 1;
  }
  return res;
}
