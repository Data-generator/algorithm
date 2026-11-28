#include <iostream>
#include <string>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int R, T;
	string S;

	cin >> T;

	for (int i = 0; i < T; i++) {
		cin >> R >> S;
		for (char s : S) {
			for (int i = 0; i < R; i++) {
				cout << s;
			}
		}
		cout << '\n';
	}

	return 0;
}