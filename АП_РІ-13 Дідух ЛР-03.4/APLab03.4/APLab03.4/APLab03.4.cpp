// Lab_03_4.cpp 
// Дідух Дмитро
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 4

#include <iostream>
#include<cmath>

using namespace std;

int main()
{
	double R, x, y;

	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	cout << "R = "; cin >> R;

	// розгалуження в повній формі 
	if ((y >= 0 && x*x+y*y <= R*R) || 
		((x <= 0) && (y <= 0) && (y >= -R) && (x >= y)))
	{
		cout << "yes" << endl;
	}
	else
	{
		cout << "no" << endl;
	}
	cin.get();
	return 0;
}
