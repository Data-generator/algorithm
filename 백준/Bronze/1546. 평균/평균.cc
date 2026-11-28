#include <iostream>
using namespace std;

int main() {

	int N;

	cin >> N;

	int* grade = new int[N];

	for (int i = 0; i < N; i++) {
		cin >> grade[i];
	}

	int max = grade[0];

	for (int i = 1; i < N; i++) {
		if (max < grade[i])
			max = grade[i];
	}

	float* newgrade = new float[N];

	float res = 0;

	for (int i = 0; i < N; i++) {
		newgrade[i] = (float)grade[i] / (float)max * 100.0;
		res += newgrade[i];
	}
	delete[] grade;
	

	cout << res / (float)N;

	return 0;
}