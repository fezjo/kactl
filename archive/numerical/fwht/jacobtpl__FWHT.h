// Source: https://github.com/jacobtpl/icpc-ref/blob/3dba52c88e6713d47b956bd5cea54f53ba5bf32d/content/numerical/FWHT.h
/**
 * Author: Siyong
 * Date: 2023
 * Description: FWHT
 * Time: O(N \log N)
 * For inverse fwht: call fwht and divide all elements by (2 ** L) (size of array)
 */
template<typename T>
void fwht(vector<T>& a)
{
	int L=__builtin_ctz(a.size()); // should be equal to 31 - __builtin_clz(a.size());
	assert(L == 31 - __builtin_clz(a.size()));
 
	for(int i=0;i<L;++i)
		for(int j=0;j<1<<L;j+=1<<i+1)
			for(int k=0;k<1<<i;++k)
			{
				T v=a[j|1<<i|k];
				a[j|1<<i|k] = a[j|k]-v;
				a[j|k] += v;
			}
}
