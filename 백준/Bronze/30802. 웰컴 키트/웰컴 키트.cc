#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, size[6], T, P, orderT = 0;
	cin >> N >> size[0] >> size[1] >> size[2] >> size[3] >> size[4] >> size[5] >> T >> P;

	for (int i = 0; i < 6; i++) {
		if (size[i] % T != 0) {
			orderT += (size[i] / T) + 1;
		}
		else {
			orderT += size[i] / T;
		}
		
	}

	cout << orderT << '\n';
	cout << N / P << " " << N % P;

	return 0;
}
