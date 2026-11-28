#include <iostream>
#include <string>
#include <vector>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	string str;
	vector<int> v;

	cin >> N;
	cin.ignore();
	for (int i = 0; i < N; i++) {
		getline(cin, str);
		if (str.compare("pop") == 0) {
			if (!v.empty()) {
				cout << v.back() << '\n';
				v.pop_back();
			}
			else {
				cout << -1 << '\n';
			}
		}
		else if (str.compare("size") == 0) {
			cout << v.size() << '\n';
		}
		else if (str.compare("empty") == 0) {
			if (v.empty()) {
				cout << 1 << '\n';
			}
			else {
				cout << 0 << '\n';
			}
		}
		else if (str.compare("top") == 0) {
			if (!v.empty()) {
				cout << v.back() << '\n';
			}
			else {
				cout << -1 << '\n';
			}
		}
		else {
			v.push_back(stoi(str.substr(5)));
		}

	}


	return 0;
}