#include<iostream>
#include<string>
using namespace std;

int main() {
	string secword = " Charles Leclerc";
	string c1 = "Masih berkarir";
	string c2 = "Sudah lama ada di tim";
	string c3 = "Ferrari";
	string guess;
	int a = 0;

	cout << "GAME MENEBAK DRIVER F1" << endl;
	cout << "Tebakanmu : ";
	getline(cin,guess);

	while (guess != secword) {
		cout << "Tebakanmu salah, coba lagi : ";
		getline(cin, guess);


		if (a < 3) {
			a = a + 1;
		}
		if (a == 3 && a / 3) {
			cout << "Clue : " << c1 << endl;
		}
		else if (a == 6 && a / 3) {
			cout << "Clue : " << c2 << endl;
		}
		else if (a == 9 && a / 3) {
			cout << "Clue : " << c3 << endl;
		}

	}  cout << "Tebakanmu benar";




	return 0;
}