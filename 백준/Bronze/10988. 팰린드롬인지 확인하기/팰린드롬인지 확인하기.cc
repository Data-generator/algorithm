#include <iostream>
#include <string>
#include <stack>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string S;
	cin >> S;

	stack<char> temp;

	string reverse;
	for (char s : S) {
		temp.push(s);
	}
	while (!temp.empty()) {
		reverse += temp.top();
		temp.pop();
	}
	
	cout << (S.compare(reverse) == 0) ? true : false;

	return 0;
}