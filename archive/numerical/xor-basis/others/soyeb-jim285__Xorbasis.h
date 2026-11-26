// Source: https://github.com/soyeb-jim285/notebook/blob/be7ac13265584142a23b09ba9b486cbb033545f7/content/numerical/Xorbasis.h
/**
 * Author: Farhan
* Description: Xor basis
*/
int basis[d] = {0};
int sz = 0;
void insertVector(int mask) {
	for (int i = 0; i < d; i++) {
		if ((mask & (1 << i)) == 0) continue;
		if (!basis[i]) {
			basis[i] = mask;
			++sz;
			return;
		}
		mask ^= basis[i];
	}
}
