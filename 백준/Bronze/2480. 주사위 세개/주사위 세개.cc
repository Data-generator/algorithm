#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int first, secend, third, reward;
	cin >> first >> secend >> third;

	if (first == secend && first == third) {
		reward = 10000 + first * 1000;
	}
	else if (first == secend) {
		reward = 1000 + first * 100;
	}
	else if (secend == third) {
		reward = 1000 + secend * 100;
	}
	else if (third == first) {
		reward = 1000 + third * 100;
	}
	else {
		reward = first;
		if (reward < secend) {
			reward = secend;
		}
		if (reward < third) {
			reward = third;
		}
		reward *= 100;
	}

	cout << reward;

	return 0;
}