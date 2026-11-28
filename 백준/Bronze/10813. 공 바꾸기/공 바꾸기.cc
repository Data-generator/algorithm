#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M;

	cin >> N >> M;
	int* basket = new int[N];

	for (int x = 0; x < N; x++) {
		basket[x] = x + 1;
	}

	for (int x = 0; x < M; x++) {
		int i, j, temp;
		cin >> i >> j;
		temp = basket[i - 1];
		basket[i - 1] = basket[j - 1];
		basket[j - 1] = temp;
	}

	for (int x = 0; x < N; x++) {
		cout << basket[x] << ' ';
	}

	return 0;
}