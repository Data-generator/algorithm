#include <iostream>
using namespace std;

long long oper(long long, long long);

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	long long A, B;
	cin >> A >> B;

	cout << oper(A, B);

	return 0;
}

long long oper(long long A, long long B) {
	return (A + B) * (A - B);
}