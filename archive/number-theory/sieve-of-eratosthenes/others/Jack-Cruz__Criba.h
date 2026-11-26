// Source: https://github.com/Jack-Cruz/kactl/blob/4bf7fe808d1445caf8698283e0355c298689c700/content/number-theory/Criba.h
/**
 * Author: Racso Galván
 * Date: 2023-09-29
 * License: CC0
 * Source: folklore
 * Description: Criba para hallar numeros primos.
 * Time: O(N)
 * Status: stress-tested
 */
#pragma once

void solve(int n){
    vector<int> prime(n+1, true);
    
    for(int i = 2; i <= n; i++){
        if(prime[i]){
            for(int j = i*2; j <= n; j += i){
                prime[j] = false;
            }
        }
    }
}