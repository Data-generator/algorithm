#include <iostream>
#include <vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int T;

	cin >> T;

	for (int i = 0; i < T; i++) {
		int k, n, sum = 0;
		vector<int> v;

		cin >> k >> n;

		for (int J = 0; J <= k; J++) {
			sum = 0;
			for (int j = 0; j < n; j++) {
				if (J == 0) {
					v.push_back(j + 1);
				}
				else {
					sum += v.at(j);
					v.at(j) = sum;
				}
			}

		}

		cout << sum << '\n';
	}


	return 0;
}
