#include <iostream>
using namespace std;
#include <stack>

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M;
	cin >> N >> M;

	int* Array = new int[N];

	for (int x = 0; x < N; x++) {
		Array[x] = x + 1;
	}

	for (int x = 0; x < M; x++) {
		int i, j;
		cin >> i >> j;
		stack<int> reverse;
		for (int a = i; a <= j; a++) {
			reverse.push(Array[a - 1]);
		}
		for (int a = i; a <= j; a++) {
			Array[a - 1] = reverse.top();
			reverse.pop();
		}
	}

	for (int x = 0; x < N; x++) {
		cout << Array[x] << ' ';
	}

	return 0;
}