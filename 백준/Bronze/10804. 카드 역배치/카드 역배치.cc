#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int cards[20], begin, end;

	for (int i = 0; i < 20; i++)
		cards[i] = i + 1;

	for (int i = 0; i < 10; i++) {
		cin >> begin >> end;

		for (int j = 0; j <= (end - begin) / 2; j++) {
			int temp = cards[begin + j - 1];
			cards[begin + j - 1] = cards[end - j - 1];
			cards[end - j - 1] = temp;
		}
	}

	for (int i = 0; i < 20; i++)
		cout << cards[i] << ' ';


	return 0;
}