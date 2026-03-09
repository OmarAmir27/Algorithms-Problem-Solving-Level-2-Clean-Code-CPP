// Print inverted letter pattern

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

void PrintInvertedLetterPattern(int Number)
{
	cout << "\n\n";

	for (int i = Number; i >= 1; i--) // rows
	{
		for (int j = 1; j <= i; j++) // column
		{
			//cout << i;
			cout << char(i + 64); // A = 65 >>>>>>>> Z = 90 >>>>> B= 66 >>> C = 67 >> D = 68 >> E = 69
		}
		cout << "\n";
	}
}

int main()
{
	PrintInvertedLetterPattern(ReadPositiveNumber("Plz Enter a Number ? \n"));
	return 0;
}