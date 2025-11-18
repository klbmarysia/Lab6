

#include <iostream>
using namespace std;
/*
int a = 20;
int b = 10;
int suma(int a, int b) {

	int c = a + b;
	return c;
}
int main() {
	suma(a, b);
	int a = 1;
	int b = 2;
	suma(a, b);

}
*/
int usun();
int rozmiar = 10;
int tab[10];
int main() {
	for (int i = 0; i < 10; i++) {
		cout << "podaj wartość dla tab[" << i << "]" << endl;
		cin >> tab[i];
	}
usun();

}
	
}
int usun() {
	int wartosc;
	cout << "podaj liczbe 0-9, z tej kolumny wartosc zostanie usunieta " << endl;
	cin >> wartosc;
	for (int i = wartosc; i < 9; i++) {
		tab[i] = tab[i + 1];

		return tab[i];
	}
	rozmiar--;

}
