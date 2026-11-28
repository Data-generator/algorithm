#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int X, N, a, b, total = 0;
	cin >> X >> N;

	for (int i = 0; i < N; i++) {
		cin >> a >> b;
		total += a * b;
	}

	if (X == total) {
		cout << "Yes";
	}
	else {
		cout << "No";
	}

	return 0;
}