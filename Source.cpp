#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double x, a = 6.7, b = 7.2, c = -4.7, z, y;
	cout << " enter x: ";
	cin >> x;
	cout << endl;
	cout << " fmod(" << a << "," << c << ") = " << fmod(ceil(a), c) << endl << endl;
	cout << " the fabs of " << x << " = " << fabs(x) << endl << endl;
	cout << " the floor of " << x << "x" << c << " is = " << floor(x * c) << endl << endl;
	cout << " i am here to hlep you! ";
	return 0;
}