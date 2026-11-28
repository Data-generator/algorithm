#include <iostream>
#include <string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int num, sum = 0;
	string numbers;

	cin >> num >> numbers;

	for (int i = 0; i < num; i++) {
		sum += static_cast<int>(numbers.at(i)) - '0';
	}
	cout << sum;

	return 0;
}