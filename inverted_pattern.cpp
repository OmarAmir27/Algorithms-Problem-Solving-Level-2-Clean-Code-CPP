// Print inverted numeric pattern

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

void PrintInvertedPattern(int Number)
{
	for (int i = Number; i >= 1; i--) // Rows
	{
		for (int j = i; j >= 1; j--) // columns
		{
			cout << i;
		}
		cout << "\n";
	}
}

int main()
{
	PrintInvertedPattern(ReadPositiveNumber("Plz Enter a Number ? \n"));
	return 0;
}