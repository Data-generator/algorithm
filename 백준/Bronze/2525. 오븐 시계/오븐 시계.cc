#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int h, m, time;
	cin >> h >> m;
	cin >> time;

	int th = 0, tm;

	if (time >= 60) {
		th = time / 60;
		tm = time - th * 60;
	}
	else {
		tm = time;
	}

	h += th;
	m += tm;

	if (m >= 60) {
		th = m / 60;
		m = m - th * 60;
		h += th;
	}

	if (h >= 24) {
		h -= 24;
	}

	cout << h << ' ' << m;

	return 0;
}