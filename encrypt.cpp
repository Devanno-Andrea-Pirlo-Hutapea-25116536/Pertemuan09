#include <iostream>
#include <string>

using namespace std;

string encrypt(string latihan);

int mai1n() {
	string result = encrypt("yogyakarta");
	cout << "result: " << result << endl;

	system("pause");
	return 0;
}

string encrypt(string latihan) {
	const string vowels = "aeiouAEIOU";
	for (int i = 0; i < latihan.length(); ++i) {
		for (int j = 0; j < vowels.length(); ++j) {
			if (latihan[i] == vowels[j]) {
				latihan[i] = '*';
			
				break;
			}

		}

	}

	return latihan;
}