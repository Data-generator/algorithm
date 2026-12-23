#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, mid = 1;
	cin >> N;

	for (int i = 0; i < N * 2; i++) {
		for (int j = 0; j < N * 2; j++) {
			if (j < mid) {
				cout << '*';
			}
			else if (N * 2 - mid > j) {
				cout << ' ';
			}
			else
				cout << '*';
		}
		if (i < N - 1)
			mid++;
		else
			mid--;
		cout << '\n';
	}

	return 0;
}