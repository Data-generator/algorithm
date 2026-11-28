#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <ctime>
using namespace std;

void print(int a) {
	cout.width(2);
	cout.fill('0');
	cout << a;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	time_t timer = time(nullptr);
	struct tm* t = localtime(&timer);


	cout << t->tm_year + 1900 << '-';
	print(t->tm_mon + 1);
	cout << "-";
	print(t->tm_mday);

	return 0;
}