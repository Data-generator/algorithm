#include <iostream>
#include <map>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string S;
	cin >> S;

	int alphabet[26] = {};

	for (char s : S) {
		if (s > 'Z') {
			s -= 32;
		}
		alphabet[s - 'A']++;
	}

	map<int, int> max{
		{0, alphabet[0]}
	};
	for (int i = 1; i < 26; i++) {
		if (max.begin()->second < alphabet[i]) {
			max.clear();
			max.insert({ i, alphabet[i] });
		}
		else if (max.begin()->second == alphabet[i]) {
			max.insert({ i, alphabet[i] });
		}
	}

	if (max.size() == 1) {
		char temp = max.begin()->first + 'A';
		cout << temp;
	}
	else {
		cout << "?";
	}


	return 0;
}

