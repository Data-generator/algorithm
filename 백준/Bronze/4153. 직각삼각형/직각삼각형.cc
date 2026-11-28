#include <iostream>
#include <string>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int triangle[3];

	while (true) {
		cin >> triangle[0] >> triangle[1] >> triangle[2];
		if (triangle[0] + triangle[1] + triangle[2] == 0) break;

		int biggest = triangle[0], index = 0;
		string s;
		
		for (int i = 1; i < 3; i++) {
			if (biggest < triangle[i]) {
				biggest = triangle[i];
				index = i;
			}
		}
		if (index == 0) {
			s = ((triangle[1] * triangle[1]) + (triangle[2] * triangle[2]) == triangle[0] * triangle[0]) ? "right" : "wrong";
		}
		else if (index == 1) {
			s = ((triangle[0] * triangle[0]) + (triangle[2] * triangle[2]) == triangle[1] * triangle[1]) ? "right" : "wrong";
		}
		else {
			s = ((triangle[0] * triangle[0]) + (triangle[1] * triangle[1]) == triangle[2] * triangle[2]) ? "right" : "wrong";
		}

		cout << s << "\n";
	}

	return 0;
}
