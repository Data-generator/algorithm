#include <iostream>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string S;
	int i;
	cin >> S >> i;

	cout << S.at(i - 1);

	return 0;
}