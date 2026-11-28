#include <iostream>
using namespace std;

int main() {
	
	int A, B;

	while (true) {

		cin >> A >> B;

		if (A > 0 && B < 10)
			cout << A + B << '\n';

		if (A == 0 && B == 0) {
			break;
		}
	}

	return 0;
}