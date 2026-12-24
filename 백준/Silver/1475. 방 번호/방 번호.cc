#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string S;
	cin >> S;

	int count[10] = {};

	for (char s : S) {
		count[s - '0']++;
	}

	int sum = (count[6] + count[9]) % 2 > 0 ? (count[6] + count[9] + 1) / 2 : (count[6] + count[9]) / 2;
	count[6] = 0;
	count[9] = 0;
	
	for (int i = 0; i < 10; i++) {
		if (sum < count[i])
			sum = count[i];
	}

	cout << sum;



	return 0;
}