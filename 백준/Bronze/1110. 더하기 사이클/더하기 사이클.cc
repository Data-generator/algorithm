#include <iostream>
using namespace std;

int main() {
	
	int N;
	int cycle = 0;
	int x, y, z, temp;

	cin >> N;

	temp = N;

	while (0 <= N && N < 100) {
		x = N / 10;
		y = N % 10;

		if (x == 0)
			x = 0;
		z = (x + y) % 10;
		N = y * 10 + z;


		cycle++;

		if (temp == N)
			break;
	}

	cout << cycle;

	return 0;
}