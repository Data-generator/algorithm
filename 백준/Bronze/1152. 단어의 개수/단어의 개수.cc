#include <iostream>
#include <sstream>
#include <string>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	getline(cin, s);

	istringstream ss(s);

	int count = 0;
	while (ss >> s) {
		count++;
	}

	cout << count;
	return 0;
}