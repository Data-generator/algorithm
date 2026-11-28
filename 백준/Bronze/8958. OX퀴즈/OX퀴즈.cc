#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int main() {

	int num;

	cin >> num;
	
	char str[80];

	for (int i = 0; i < num; i++) {
		scanf("%s", str);

		int score = 0;
		int sum = 0;
		for (int k = 0; str[k] != '\0'; k++) {
			if (str[k] == 'O') {
				score++;
				sum += score;
			}
			else if (str[k] == 'X') {
				score = 0;
			}
		}
		cout << sum << '\n';
	}


	return 0;
}