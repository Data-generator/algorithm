#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int a[3];
	cin >> a[0] >> a[1] >> a[2];

	for (int i = 1; i < 3; i++) {
		if (a[i - 1] > a[i]) {
			int temp = a[i - 1];
			a[i - 1] = a[i];
			a[i] = temp;
		}
	}

	if (a[0] > a[1]) {
		int temp = a[0];
		a[0] = a[1];
		a[1] = temp;
	}

	for (int i = 0; i < 3; i++) {
		cout << a[i] << ' ';
	}

	return 0;
}