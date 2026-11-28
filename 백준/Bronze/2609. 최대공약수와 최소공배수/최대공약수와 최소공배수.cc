#include <iostream>
#include <vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int number[4], d = 2;
	vector<int> common;
	cin >> number[0] >> number[1];
	number[2] = number[0];
	number[3] = number[1];

	while (number[0] / d > 0 || number[1] / d > 0) {
		if (number[0] % d == 0 && number[1] % d == 0) {
			common.push_back(d);
			number[0] /= d;
			number[1] /= d;
			d = 2;
		}
		else {
			d++;
		}
		
	}

	int result = 1;
	for (vector<int>::iterator iter = common.begin(); iter != common.end(); iter++) {
		result *= *iter;
	}

	
	cout << result << '\n' << result * (number[2] / result) * (number[3] / result);

	return 0;
}
