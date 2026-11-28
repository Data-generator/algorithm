#include <iostream>
#include <string>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;

	cin >> N;

	string S;
	int sum = 0, min = 0;

	for (int i = 1; i < N; i++) {
		S = to_string(i);
		for (char s : S) {
			sum += s - '0';
		}
		sum += i;
		if (sum == N) {
			min = i;
			break;
		}
		sum = 0;
	}

	cout << min;


	return 0;
}
