#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, plus = 0;
	cin >> N;


	for (int j = 1; j < N * 2 + 1; j += 2) {
		for (int i = 0; i < plus; i++) {
			cout << ' ';
		}
		for (int i = 0; i < N * 2 - j; i++) {
			cout << '*';
		}
		cout << '\n';
		plus++;
	}


	return 0;
}