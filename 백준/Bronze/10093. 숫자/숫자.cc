#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	long long A, B, count = 0;
	cin >> A >> B;

	if (A > B) {
		long long temp = A;
		A = B;
		B = temp;
	}

	if (A == B) {
		cout << 0 << '\n';
	}
	else {
		cout << B - A - 1 << '\n';

		for (long long i = A + 1; i < B; i++) {
			cout << i << ' ';
		}
	}
	

	return 0;
}