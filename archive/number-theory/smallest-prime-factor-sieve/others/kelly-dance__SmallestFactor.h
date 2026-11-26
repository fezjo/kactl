// Source: https://github.com/kelly-dance/mactl/blob/b8fb5b273470f84e7b0d40fdc24e9038394f634a/content/number-theory/SmallestFactor.h
/**
 * Author: Kelly Dance
 * Date: 2026-02-18
 * Description: smol[k] is the smallest prime factor of k
 */
#pragma once

static const vi smol = []{
	const int LIM = 1e7+10;
	vi smol(LIM); iota(all(smol), 0);
	for(int i = 2; i < LIM; i++) {
		if(smol[i] == i) rep(j,i,LIM/i+1) {
			smol[i*j] = min(smol[i*j], i);
		}
	}
	return smol;
}();
