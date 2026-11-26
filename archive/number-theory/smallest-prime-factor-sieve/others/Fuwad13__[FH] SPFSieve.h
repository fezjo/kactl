// Source: https://github.com/Fuwad13/kactl/blob/a7355e801709e03081d0e63810dc0bf81c538438/content/number-theory/[FH] SPFSieve.h
/**
 * Author: Fuwad Hasan
 * Date: 2024-12-03
 * License: CC0
 * Source: My head
 * Description: smallest prime factor sieve for N<=1e7
 * Status: Tested
 */
int spf[N+1];
void precompute(){
	for(int i = 2; i <=N; i+=2) spf[i] = 2;
	for(int i = 3; i*i <=N; i+=2){
		if(spf[i]==0){
			spf[i] = i;
			for(int j = i*i; j<=N; j+=i)
				if(spf[j]==0) spf[j]=i;
		}
	}
	for(int i = 2; i <=N; i++)
		if(!spf[i]) spf[i]=i;
}