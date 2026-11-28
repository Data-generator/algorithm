#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	int count = 2 * N - 1;
	int half = count / 2;
	int decrease = 2;

	for (int i = 0; i < count; i++) {
		int index = i;
		if (index > half) {
			index -= decrease;
			decrease += 2;
		}
		for (int j = 0; j < count; j++) {
			if (j == half) {
				cout << "*";
			}
			else if (j >= half - index && j < half) {
				cout << "*";
			}
			else if (j > half && half + index >= j) {
				cout << "*";
				
			}
			else if (half + index < j) {
				break;
			}
			else {
				cout << " ";
			}
		}
		cout << "\n";
	}


	return 0;
}