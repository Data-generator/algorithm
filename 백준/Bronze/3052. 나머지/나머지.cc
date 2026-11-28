#include <iostream>
using namespace std;

int main() {

	int num[10];
	int count = 0;

	for (int i = 0; i < 10; i++) {
		cin >> num[i];
		num[i] %= 42;
	}

	bool dis = true;

	for (int i = 0; i < 9; i++) {
		if (num[i] != num[i + 1]) {
			for (int k = 0; k < i; k++) {
				if (num[k] == num[i + 1]) {
					dis = false;
					break;
				}
			}

			if (dis) {
				count++;
			}
			dis = true;
		}
	}

	cout << count + 1;


	return 0;
}