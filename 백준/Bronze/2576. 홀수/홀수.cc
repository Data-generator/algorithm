#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int temp, sum = 0, min = 0;

	for (int i = 0; i < 7; i++) {
		cin >> temp;
		
		if (temp % 2 == 0) {
			continue;
		}
		else {
			sum += temp;
			if (min > temp || min == 0)
				min = temp;
		}
	}

	if (sum == 0) {
		cout << -1;
	}
	else {
		cout << sum << '\n' << min;
	}
	

	return 0;
}