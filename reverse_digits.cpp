// Print digits of a number in reverse order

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

void ReturnNumberInReversed(int Number)
{
	int Remainder = 0;

	while (Number != 0) // 46
	{
		Remainder = Number % 10; // Remainder = 46 % 10 = 6 >>>>>>> Remainder = 4 % 10 = 4
		cout << Remainder << "\n"; // 6 >> 4
		Number -= Remainder; // 46 - 6 = 40 >>>>>> 4 - 4 = 0
		Number /= 10; // 40 / 10 = 4 >>>>> 0 / 10 = 0
	}
}

void PrintDigitsInReversedAnotherWay(int Number)
{
	int Remainder = 0;

	while (Number > 0) // 46
	{
		Remainder = Number % 10;
		cout << Remainder << "\n";
		Number /= 10;
	}
}

int main()
{
	//ReturnNumberInReversed(ReadPositiveNumber("Plz Enter a Number ? \n"));
	PrintDigitsInReversedAnotherWay(ReadPositiveNumber("Plz Enter a Number ? \n"));

	return 0;
}