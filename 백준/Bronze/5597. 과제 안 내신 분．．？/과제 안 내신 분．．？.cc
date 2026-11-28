#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int submit[30] = { 0 };

	for (int i = 0; i < 28; i++) {
		int num;
		cin >> num;
		submit[num - 1]++;
	}

	for (int i = 0; i < 30; i++) {
		if (submit[i] == 0)
			cout << i + 1 << '\n';
	}

	return 0;
}