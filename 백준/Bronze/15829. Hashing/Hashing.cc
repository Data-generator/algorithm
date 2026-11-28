#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int L, i = 0;
	unsigned long long sum = 0, r = 1;

	string S;

	cin >> L >> S;

	for (char s : S) {
		sum += (s - 'a' + 1) * r;
		r = (31 * r) % 1234567891;

		i++;
	}

	cout << sum % 1234567891;

	return 0;
}
