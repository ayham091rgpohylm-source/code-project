#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int age;
    cout << " enter your name: ";
    getline( cin , name );
    cout << " enter your age: ";
    cin >> age;
    if ( age >= 18 )
    {
       cout << name << " is an adult " << endl;
    }
     else
     {
      cout << name << " is a minor " << endl;
     }
      return 0;
    }
