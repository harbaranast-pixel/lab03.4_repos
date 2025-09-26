// Lab_03_4.cpp
// Гарбар Анастасія
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 3
#include <iostream>
using namespace std;

int main() {
	double x; // вхідний аргумент
	double y; // вхідний параментр
	double R; // радіус

	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	cout << "R = "; cin >> R;

	// розгалуження в повній формі
	if (((x-R)*(x-R)+(y+R)*(y+R)>=R*R) && x<=0 && y<=0 && x>=-R && y>=-R ||
		((x + R) * (x + R) + (y - R) * (y - R) >= R * R) && x>=0 && y>=0 && x<=R && y<=R)
			cout << "yes" << endl;
	else
		 cout << "no" << endl;

	cin.get();
	return 0;
}