#include <iostream>

using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int a[4], count = 0;

	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 4; j++) {
			cin >> a[j];
			if (a[j])
				count++;
		}
		switch (count) {
		case 0:
			cout << 'D' << '\n';
			break;
		case 1:
			cout << 'C' << '\n';
			break;
		case 2:
			cout << 'B' << '\n';
			break;
		case 3:
			cout << 'A' << '\n';
			break;
		case 4:
			cout << 'E' << '\n';
			break;
		}
		count = 0;
	}
	

	return 0;
}