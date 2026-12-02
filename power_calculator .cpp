#include <iostream>
using namespace std;

int main()
{
	double x, y, z, result = 1;
	cout << " enter the base number: ";
	cin >> x;
	cout << " enter the exponenet number: ";
	cin >> y;
	z = y;
	if (z < 0)
		z *= -1;
	for (int i = 1; i <= z; i++)
		result *= x;
	if (y < 0)
		cout << " the result is = " << 1 / result << endl;
	else
		cout << " the result is = " << result << endl;
	return 0;
}