#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int N, call, Y = 0, M = 0;
	cin >> N;
	for (int i = 0; i < N; i++) {
		cin >> call;
		int temp = call;

		while (call >= 0) {
			Y += 10;
			call -= 30;
		}
		
		while (temp >= 0) {
			M += 15;
			temp -= 60;
		}
	}

	if (Y == M) 
		cout << 'Y' << ' ' << 'M' << ' ' << Y;
	else if (Y > M)
		cout << 'M' << ' ' << M;
	else
		cout << 'Y' << ' ' << Y;


	return 0;
}