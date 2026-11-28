#include <iostream>
using namespace std;


int main() {

	int N;

	cin >> N;

	int* ary = new int[N];

	for (int i = 0; i < N; i++)
		cin >> ary[i];

	int max = ary[0];
	int min = ary[0];

	for (int i = 1; i < N; i++) {
		if (max < ary[i])
			max = ary[i];
		if (min > ary[i])
			min = ary[i];
	}
	
	delete[] ary;

	cout << min << ' ' << max;

	return 0;
}