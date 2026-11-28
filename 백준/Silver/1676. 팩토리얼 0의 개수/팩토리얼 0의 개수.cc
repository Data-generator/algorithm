#include <iostream>
#include <vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, count = 0;
	int two = 0, five = 0;
	cin >> N;

	vector<int> m;
	for (int i = 2; i <= N; i++) {

		int temp = i;
		while (temp > 0) {
			if (temp % 2 == 0) {
				m.push_back(2);
				temp /= 2;
			}
			else if (temp % 5 == 0) {
				m.push_back(5);
				temp /= 5;
			}
			else {
				break;
			}
		}

	}

	for (vector<int>::iterator iter = m.begin(); iter != m.end(); iter++) {
		if (*iter == 2) {
			two++;
		}
		else if (*iter == 5) {
			five++;
		}

	}

	while (two > 0 && five > 0) {
		count++;
		two--;
		five--;
	}

	cout << count;

	return 0;
}