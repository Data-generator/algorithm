#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string str;

	cin >> str;

	int count = 0;
	char change[100];

	for (char s : str) {
		if (s <= 'Z') {
			change[count] = s + 32;
		}
		else {
			change[count] = s - 32;
		}

		count++;
	}
	change[count] = '\0';

	cout << change;

	return 0;
}