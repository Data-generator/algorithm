#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, K, num = 1, deno = 1;
	cin >> N >> K;

	int temp = N;
	for (int i = 0; i < K; i++) {
		num *= temp--;
	}
	for (int i = 2; i <= K; i++) {
		deno *= i;
	}

	int result = num / deno;

	cout << result;

	return 0;
}

