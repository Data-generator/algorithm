#include <iostream>
#include <cmath>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int pal;

	while (true) {
		cin >> pal;
		if (pal == 0)
			break;

		int count = 0, temp = pal;
		for (; 0 < temp; count++) {
			temp /= 10;
		}

		temp = pal;

		int reverse = 0;
		for (int i = pow(10, --count); 0 < pal; i /= 10) {
			reverse += pal % 10 * i;
			pal /= 10;
		}
		string result = temp == reverse ? "yes" : "no";
		cout << result << '\n';
	}

	return 0;
}
