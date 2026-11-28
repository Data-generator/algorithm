#include <iostream>
#include <string>
#include <algorithm>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int A, B;
	cin >> A >> B;

	string sA = to_string(A);
	string sB = to_string(B);

	reverse(sA.begin(), sA.end());
	reverse(sB.begin(), sB.end());

	A = stoi(sA);
	B = stoi(sB);

	if (A < B)
		cout << B;
	else
		cout << A;

	return 0;
}