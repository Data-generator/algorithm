#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, count = 0;

	cin >> N;

	for (int i = 0; i < N; i++) {
		int temp;
		cin >> temp;

		if (temp == 1)
			continue;


		bool check = false;
		for (int j = 2; j < temp; j++) {
			if (temp % j == 0) {
				check = true;
				break;
			}
		}
		if (!check)
			count++;
	}

	cout << count;

	return 0;
}
