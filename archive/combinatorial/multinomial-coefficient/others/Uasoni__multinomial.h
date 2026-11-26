// Source: https://github.com/Uasoni/kactl/blob/67a8f200adc0cdc93208167dc9c0c9de294f9d96/content/combinatorial/multinomial.h
/**
 * Author: mattias de zalenski, fredrik Niemelä, per austrin, simon lindholm
 * Date: 2002-09-26
 * Source: max bennedich
 * Description: computes $\displaystyle \binom{k_1 + \dots + k_n}{k_1, k_2, \dots, k_n} = \frac{(\sum k_i)!}{k_1!k_2!...k_n!}$.
 * Status: tested on kattis:lexicography
 */
#pragma once

ll multinomial(vector<int>& v) {
	ll c = 1, m = v.empty() ? 1 : v[0];
	for (int i = 1; i < ((int)(v).size()); ++i) for (int j = 0; j < (v[i]); ++j) c = c * ++m / (j+1);
	return c;
}
