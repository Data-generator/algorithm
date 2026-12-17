#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N - 1; j++) {
			if (N - i - 1 > j)
				cout << ' ';
			else
				cout << '*';
		}

		for (int j = N - i; j <= N; j++) {
			cout << '*';
		}
		cout << '\n';
	}


	return 0;
}