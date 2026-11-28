#include <iostream>
using namespace std;

bool han(int a);

int main() {

	int N;

	cin >> N;

	int count = 0;

	for (int i = 1; i <= N; i++) {
		bool judgment;
		judgment = han(i);
		if (judgment) {
			count++;
		}
	}

	cout << count;

	return 0;
}


bool han(int a) {
	int dig = 0;
	if (0 < a && a < 10) {
		dig = 1;
	}
	else if (10 <= a && a < 100) {
		dig = 2;
	}
	else if (100 <= a && a < 1000) {
		dig = 3;
	}
	else if (1000 <= a && a < 10000) {
		dig = 4;
	}

	int* ary = new int[dig];
	for (int i = 0; i < dig; i++) {
		ary[i] = a % 10;
		a /= 10;
	}

	if (dig <= 2) {
		delete[] ary;
		return true;
	}
	else {
		int tol = ary[0] - ary[1];
		bool t = true;
		for (int i = 0; i < dig - 1; i++) {
			if ((ary[i] - ary[i + 1]) != tol) {
				t = false;
			}

		}
		if (t) {
			delete[] ary;
			return true;
		}
		else {
			delete[] ary;
			return false;
		}
	}
}