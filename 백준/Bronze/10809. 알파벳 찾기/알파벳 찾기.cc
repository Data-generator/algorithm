#include <iostream>
#include <string>
#include <cstring>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	string S;
	cin >> S;

	int alphabet[26];
	
	memset(alphabet, -1, sizeof(alphabet));

	int count = 0;
	for (char s : S) {
		int index = s - 'a';
		if (alphabet[index] == -1) {
			alphabet[index] = count;
		}
		
		count++;
	}

	for (int i = 0; i < (sizeof(alphabet)/sizeof(int)); i++) {
		cout << alphabet[i] << " ";
	}
	
	return 0;
}