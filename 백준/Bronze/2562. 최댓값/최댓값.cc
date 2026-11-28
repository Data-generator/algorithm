#include <iostream>
using namespace std;

int main() {

	int N[9];

	for (int i = 0; i < 9; i++)
		cin >> N[i];

	int max = N[0];
	int index = 1;
	
	for (int i = 1; i < 9; i++) {
		if (max < N[i]) {
			max = N[i];
			index = i + 1;
		}
	}

	cout << max << '\n' << index;

	return 0;
}