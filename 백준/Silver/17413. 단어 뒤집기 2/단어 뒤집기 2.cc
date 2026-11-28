#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string S;
	getline(cin, S);
	vector<char> reverse;

	for (string::iterator iter = S.begin(); iter != S.end(); iter++) {
		if (*iter == '<') {
			if (!reverse.empty()) {
				int size = reverse.size();
				for (int i = 0; i < size; i++) {
					cout << reverse.back();
					reverse.pop_back();
				}
			}

			while (*iter != '>') {
				cout << *iter++;
			}
			cout << *iter;
		}
		else if (*iter == ' ') {
			int size = reverse.size();
			for (int i = 0; i < size; i++) {
				cout << reverse.back();
				reverse.pop_back();
			}
			cout << *iter;
		}
		else {
			reverse.push_back(*iter);
		}
	}

	if (!reverse.empty()) {
		int size = reverse.size();
		for (int i = 0; i < size; i++) {
			cout << reverse.back();
			reverse.pop_back();
		}
	}

	return 0;
}
