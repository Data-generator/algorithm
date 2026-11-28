#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int a[8];
	for (int i = 0; i < 8; i++) {
		cin >> a[i];
	}

	bool check = false;
	for (int i = 1; i < 8; i++) {
		if (abs(a[i] - a[i - 1]) != 1) {
			cout << "mixed";
			check = true;
			break;
		}
	}

	if (!check) {
		cout << (a[0] == 1 ? "ascending" : "descending");
	}

	return 0;
}
