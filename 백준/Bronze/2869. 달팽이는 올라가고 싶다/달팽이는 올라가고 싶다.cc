#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int A, B, V;
	cin >> A >> B >> V;

	if (A == V) {
		cout << 1;
		return 0;
	}

	int day = (V - A) / (A - B);

	(V - A) % (A - B) == 0 ? day++ : day += 2;

	cout << day;

	return 0;
}