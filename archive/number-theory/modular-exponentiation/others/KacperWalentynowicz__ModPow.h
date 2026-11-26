// Source: https://github.com/KacperWalentynowicz/kactl/blob/c8c87c7ef18dc0985c48c4ca1243242c7c75a0e1/content/number-theory/ModPow.h
/**
 * Author: Noam527
 * Date: 2019-04-24
 * License: CC0
 * Source: folklore
 * Description:
 * Status: tested
 */
#pragma once

const ll mod = 1000000007; // faster if const

/*
ll modpow(ll b, ll e) {
	ll ans = 1;
	for (; e; b = b * b % mod, e /= 2)
		if (e & 1) ans = ans * b % mod;
	return ans;
}
*/

//to not break tests
#include "ModularArithmetic.h"
ll modpow(ll b, ll e) {
	return (mint(b) ^ e).x; 
}
