#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M, Array[100] = { 0 };

	cin >> N >> M;

	for (int x = 0; x < M; x++) {
		int i, j, k;
		cin >> i >> j >> k;
		for (int y = i; y <= j; y++) {
			Array[y - 1] = k;
		}
	}

	for (int x = 0; x < N; x++) {
		cout << Array[x] << ' ';
	}

	return 0;
}