#include <iostream>
using namespace std;
void pyramid(int height, int parameters);
int mai1n()
{
	int height = 5;

	cout << "bentuk 0, pyramid rata kiri" << endl;
	pyramid(5, 0);

	cout << "bentuk 1, pyramid rata kanan" << endl;
	pyramid(5, 1);

	cout << "bentuk 2, pyramid lancip" << endl;
	pyramid(5, 2);

	cout << "bentuk 3, pyramid rata kiri" << endl;
	pyramid(5, 3);

	system("pause");
	return 0;
}
// fungsi pyramid()
// menggambar piramida menggunakan karakter ASCII 178
// parameter: height – tinggi piramida
// return: void
void pyramid(int height, int parameters)
{
	for (int i = 1; i <= height; i++) {
		// Cetak spasi sebelum bintang
		if (parameters == 2) {
			for (int j = 0; j < height - i; j++) {
				cout << " ";
			}
			// Cetak karakter ASCII 178
			for (int k = 0; k < (2 * i - 1); k++) {
				cout << "*";
			}
		}
		else if (parameters == 1) {
			for (int j = 0; j < height - i; j++) {
				cout << " ";
			}
			// Cetak karakter ASCII 178
			for (int k = 0; k - i; k++) {
				cout << "*";
			}
		}
		else {
			for (int j = 0; j < height - 1; j++) {
				cout << " ";
			}
			// Cetak karakter ASCII 178
			for (int k = 0; k - i; k++) {
				cout << "*";
			}
		}

		cout << endl;
	}
}