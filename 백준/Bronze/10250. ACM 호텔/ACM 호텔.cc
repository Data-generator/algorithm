#include <iostream>
#include <string>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int T, H, W, N;

	cin >> T;
	for (int i = 0; i < T; i++) {
		cin >> H >> W >> N;

		int count = 0, countW, countH;
		for (int j = 0; j < W; j++) {
			for (int k = 0; k < H; k++) {
				count++;
				if (count == N) {
					countH = k + 1;
					break;
				}
			}
			if (count == N) {
				countW = j + 1;
				break;
			}
		}
		if (countW < 10) {
			cout << stoi(to_string(countH) + "0" + to_string(countW)) << '\n';
		} 
		else {
			cout << stoi(to_string(countH) + to_string(countW)) << '\n';
		}
	}

	return 0;
}
