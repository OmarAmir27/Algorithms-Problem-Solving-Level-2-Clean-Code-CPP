// Reverse an integer number

#include <iostream>
#include<string>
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

int ReversedNumber(int Number)
{
	int Remainder = 0;
	string ReversedNumber = "";

	while (Number > 0)
	{ // 1234
		Remainder = Number % 10; // 4 >>> 123 % 10 = 3 >>>> 12 % 10 = 2 >>> 1 % 10 = 1
		ReversedNumber += to_string(Remainder); // "4321"
		Number /= 10; // 1234 / 10 = 123 >> 123 / 10 = 12 >>> 12 / 10 = 1 >>>>> 1 / 10 = 0
	}

	return stoi(ReversedNumber); // "4321"
}

int ReversedNumberAnotherWay(int Number)
{
	int Remainder = 0;
	int ReversedNumber = 0;

	while (Number > 0)
	{           // 1234
		Remainder = Number % 10;// 4 >>> 3 >>>> 2 >>>> 1
		Number /= 10; // 123 >> 12 >>>> 1 >>> 0
		ReversedNumber = ReversedNumber * 10 + Remainder; // 4 >>> 4*10+3 = 43 >>>> 43*10+2 = 432 >>>> 432 * 10 + 1 = 4321
	}
	return ReversedNumber;
}

void PrintReversedNumber(int ReversedNumber)
{
	cout << "\n\nNumber Reversed : " << ReversedNumber << "\n\n";
}

int main()
{
	int Number = ReadPositiveNumber("Plz Enter a Number ? \n");

	PrintReversedNumber(ReversedNumber(Number));
	PrintReversedNumber(ReversedNumberAnotherWay(Number));
	return 0;
}