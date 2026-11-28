#include <iostream>
using namespace std;

int main() {
	
	int C;

	cin >> C;

	for (int i = 0; i < C; i++) {
		
		int N;
		cin >> N;
		int* students = new int[N];


		for (int k = 0; k < N; k++)
			cin >> students[k];

		float sum = 0.0f;
		for (int k = 0; k < N; k++) {
			sum += students[k];
		}

		sum /= N;

		int count = 0;
		for (int k = 0; k < N; k++) {
			if (sum < students[k])
				count++;
		}

		cout << fixed;
		cout.precision(3);
		cout << (float)count/(float)N * 100 << "%" << endl;

		delete[] students;
	}


	return 0;
}