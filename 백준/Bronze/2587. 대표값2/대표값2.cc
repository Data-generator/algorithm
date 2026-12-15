#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int sum = 0, median, a[5];

	for (int i = 0; i < 5; i++) {
		cin >> a[i];
		sum += a[i];
	}

	for (int j = 0; j < 4; j++) {
		for (int i = 1; i < 5 - j; i++) {

			if (a[i] < a[i - 1]) {
				int temp = a[i - 1];
				a[i - 1] = a[i];
				a[i] = temp;
			}
		}
	}

	cout << sum / 5 << '\n' << a[2];

	return 0;
}