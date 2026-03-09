// Print normal numeric pattern

#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number = 0;
	do
	{
		cout << Message;
		cin >> Number;
	} while (Number <= 0);

	return Number;
}

void PrintNormalNumberPattern(int Number)
{
	cout << "\n\n";

	for (int i = 1; i <= Number; i++) // rows
	{
		for (int j = 1; j <= i; j++) // column
		{
			cout << i;
		}
		cout << "\n";
	}
}

int main()
{
	PrintNormalNumberPattern(ReadPositiveNumber("Plz Enter a Number ? \n"));
	return 0;
}