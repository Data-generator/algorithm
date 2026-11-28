#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int pieces[6] = { 1, 1, 2, 2, 2, 8 };

	for (int i = 0; i < 6; i++) {
		int piece, temp;
		cin >> piece;

		if (pieces[i] - piece == 0) {
			temp = 0;
		}
		else {
			temp = pieces[i] - piece;
		}

		cout << temp << ' ';
	}

	return 0;
}