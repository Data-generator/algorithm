#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M;
	cin >> N >> M;

	int* card = new int[N];

	for (int i = 0; i < N; i++) {
		cin >> card[i];
	}

	int nearest = 0;
	int i = 0, j = 1, k = 2;

	for (; i < N; i++) {
		for (; j < N; j++) {
			for (; k < N; k++) {
				int temp = card[i] + card[j] + card[k];
				if (temp <= M && temp > nearest)
					nearest = temp;
			}
			k = j + 2;
		}
		j = i + 2;
		k = j + 1;
	}

	cout << nearest;

	return 0;
}
