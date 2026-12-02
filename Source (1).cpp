#include <iostream>
using namespace std;

int main()
{
	int i = 1, n;
	while (i > 0)
	{
		cout << " enter a number: ";
		cin >> n;
		if (n >= 0)
		{
			i++;
			n *= n;
			cout << n << endl;
		}
		else
			cout << " error " << endl;
	}
	return 0;
}