// Source: https://github.com/Fuwad13/kactl/blob/a7355e801709e03081d0e63810dc0bf81c538438/content/number-theory/[FH] BinaryExponentiation.h
/**
 * Author: Noam527
 * Date: 2019-04-24
 * License: CC0
 * Source: folklore
 * Description:
 * Status: tested
 */
ll binexp(ll base, ll exp, ll M){
	if(exp==0)
		return 1;
	ll ret = binexp(base, exp/2, M);
	ret=(ret*ret)%M;
	if(exp&1)
		return ((ret%M)*(base%M))%M;
	return ret;
}