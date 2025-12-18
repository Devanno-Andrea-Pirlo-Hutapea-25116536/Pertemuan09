#include <iostream>
using namespace std;
void pyramid(int height, int r = 1);
int main()
{
	int height = 5;
	pyramid(height);
	system("pause");
	return 0;
}
// fungsi pyramid()
// menggambar piramida menggunakan karakter ASCII 178
// parameter: height – tinggi piramida
// return: void
void pyramid(int height, int r)
{
	if (r > height) {
		return;
	}

	//cetak spasi sebelum bintang
	for (int i = 1; i < height - r; i++) {
		cout << " ";
	}
	// Cetak karakter ASCII 178
	for (int k = 0; k < (2 * r - 1); k++) {
		cout << char(178);
	}
	cout << endl;
	pyramid(height, r + 1);
	
}