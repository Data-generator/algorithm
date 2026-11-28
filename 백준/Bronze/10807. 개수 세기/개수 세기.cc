#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, arrays[200], v, count = 0;

	cin >> N;

	for (int i = 0; i < N; i++) {
		cin >> arrays[i];
	}
	cin >> v;
	for (int i = 0; i < N; i++) {
		if (arrays[i] == v) {
			count++;
		}
	}
	cout << count;
	return 0;
}