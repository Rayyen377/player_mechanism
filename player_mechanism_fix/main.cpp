#include <iostream>
#include <conio.h>
#include <windows.h>


using namespace std;

int main()
{
	char array[3][3] = {
		{' ', ' ', ' '},
		{' ', ' ', ' '},
		{' ', ' ', ' '}
	};

	short heroX = 0;
	short heroY = 0;

	char heroDir = 'H';	//bentuk player

	//posisi awal hero
	array[heroY][heroX] = heroDir;
			
	while (true)
	{
		//menghapus maze sebelumnya agar tidak terjadi penumpukan setelah posisi hero dipindah
		system("cls");

		//tampilan maze
		cout << "|-|-|-|" << endl;
		for (int row = 0; row < 3; row++) {

			for (int col = 0; col < 3; col++) {
				cout << "|" << array[row][col];

			}
			cout << "|" << endl;
			cout << "|-|-|-|" << endl;
		}

		//tombol kendali
		char key = _getch(); // mengambil value keyboard
		array[heroY][heroX] = ' '; //menghapus posisi lama hero
		if ((key == 72 || key == 87 || key == 119) && heroY > 0) heroY--; //bawah
		if ((key == 75 || key == 65 || key == 97) && heroX > 0) heroX--; // kiri
		if ((key == 80 || key == 83 || key == 115) && heroY < 2) heroY++; // atas
		if ((key == 77 || key == 68 || key == 103) && heroX < 2) heroX++; // kanan

		array[heroY][heroX] = heroDir; //posisi baru hero

	}
	return 0;
}