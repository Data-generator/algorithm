#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int a[9], sum = 0;

	for (int i = 0; i < 9; i++) {
		cin >> a[i];
		sum += a[i];
	}

	for (int i = 0; i < 8; i++) {
		for (int j = 1; j < 9 - i; j++) {
			if (a[j] < a[j - 1]) {
				int temp = a[j - 1];
				a[j - 1] = a[j];
				a[j] = temp;
			}
		}
	}

	for (int i = 0; i < 8; i++) {
		for (int j = i + 1; j < 9; j++) {
			if (sum - a[i] - a[j] == 100) {
				a[i] = -1;
				a[j] = -1;
				break;
			}
		}
		if (a[i] == -1) {
			break;
		}
	}

	for (int i = 0; i < 9; i++) {
		if (a[i] != -1)
			cout << a[i] << '\n';
	}


	return 0;
}