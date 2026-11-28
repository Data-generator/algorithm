#include <iostream>
using namespace std;

int main() {
	int A, B, C;

	cin >> A >> B >> C;

	int res = A * B * C;

	int count[10] = { 0 };
	
	int ary[100];
	int i = 0;


	while (true) {
		ary[i] = res % 10;
		res /= 10;

		i++;
		if (res == 0)
			break;
	}
	

	ary[i] = -1;

	for (i = 0; ary[i] != -1; i++) {
		int temp = ary[i];
		++count[temp];
	}

	for (i = 0; i < 10; i++)
		cout << count[i] << '\n';

	return 0;
}