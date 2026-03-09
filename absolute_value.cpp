// Custom absolute value function

#include <iostream>
using namespace std;

int ReadNumber()
{
	int Number = 0;
	cout << "Plz Enter a Number ? \n";
	cin >> Number;
	return Number;
}

int MYABS(int Number)
{
	return Number > 0 ? Number : -1 * Number;
}


int main()
{
	int Number = ReadNumber();

	cout << "MY ABS Result  : " << MYABS(Number) << "\n";
	cout << "C++ abs Result : " << abs(Number) << "\n";
	return 0;
}