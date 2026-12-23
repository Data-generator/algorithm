#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, blank = 0;
	cin >> N;
	int n = N * 2 - 1;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < N; j++) {
			if (blank <= j)
				cout << '*';
			else
				cout << ' ';
		}
		for (int j = 0; j < N - blank - 1; j++) {
			cout << '*';
		}

		if (i < N - 1)
			blank++;
		else
			blank--;
		cout << '\n';
	}



	return 0;
}