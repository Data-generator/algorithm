#include <iostream>
using namespace std;

void d(int n);

int main() {

	d(1);


	return 0;
}

void d(int n) {
	int save[10000] = { 0 };
	for (int k = 0; k < 10000; k++) {
		int dec = 10;

		if (1 <= n && n < 10) {
			dec = 1;
		}
		else if (10 <= n && n < 100) {
			dec = 2;
		}
		else if (100 <= n && n < 1000) {
			dec = 3;
		}
		else if (1000 <= n && n < 10000) {
			dec = 4;
		}
		else if (10000 <= n && n < 100000) {
			dec = 5;
		}

		int rep = n;

		int* ary = new int[dec]();


		for (int i = 0; rep != 0 && i != dec; i++) {
			ary[i] = rep % 10;
			rep /= 10;
		}

		int sum = 0;
		for (int i = 0; i < dec; i++) {
			sum += ary[i];
		}

		save[k] = sum + n;

		bool ck = true;
		for (int i = 0; i < k; i++) {
			if (save[i] == n) {
				ck = false;
				break;
			}
		}
		if (ck)
			printf("%d\n", n);

		delete[] ary;
		ary = nullptr;
		n++;
	}
}