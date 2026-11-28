#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, sum = 1;

	cin >> N;

	if (N != 0) {
		for (int i = 1; i <= N; i++) {
			sum *= i;
		}
		cout << sum;
	}
	else {
		cout << 1;
	}

	return 0;
}