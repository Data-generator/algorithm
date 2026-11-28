#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, count = 0, total = 1;
	cin >> N;

	for (int i = 1; total < N; i++) {
		total += 6 * i;
		count++;
	}

	cout << ++count;

	return 0;
}
