// Calculate sum of digits of a number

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

short CalculateSumOfDigits(int Number)
{
	short Remainder = 0;
	short Sum = 0;

	while (Number > 0) // 46
	{
		Remainder = Number % 10;
		Sum += Remainder;
		Number /= 10;
	}

	return Sum;
}

void PrintSumOfDigits(int Sum)
{
	cout << "\nSum Of Digits = " << Sum << "\n";
}

int main()
{
	PrintSumOfDigits(CalculateSumOfDigits(ReadPositiveNumber("plz Enter a Number ? \n")));

	return 0;
}