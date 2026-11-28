#include <iostream>
#include <string>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string words;
	cin >> words;

	int second = 0;
	for (char word : words) {
		if ('A' <= word && word <= 'C') {
			second += 3;
		} else if ('D' <= word && word <= 'F') {
			second += 4;
		} else if ('G' <= word && word <= 'I') {
			second += 5;
		} else if ('J' <= word && word <= 'L') {
			second += 6;
		} else if ('M' <= word && word <= 'O') {
			second += 7;
		} else if ('P' <= word && word <= 'S') {
			second += 8;
		} else if ('T' <= word && word <= 'V') {
			second += 9;
		} else if ('W' <= word && word <= 'Z') {
			second += 10;
		}
	}

	cout << second;

	return 0;
}