#include <iostream>
#include <string>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int A, B, C;
	cin >> A >> B >> C;

	string sA = to_string(A);
	string sB = to_string(B);

	string temp = sA + sB;

	cout << A + B - C << '\n';
	cout << stoi(temp) - C;

	return 0;
}
