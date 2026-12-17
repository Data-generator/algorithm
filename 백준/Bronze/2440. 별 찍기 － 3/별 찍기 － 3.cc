#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	while (N > 0) {
		for (int j = 0; j < N; j++) {
			cout << '*';
		}
		N--;
		cout << '\n';
	}


	return 0;
}