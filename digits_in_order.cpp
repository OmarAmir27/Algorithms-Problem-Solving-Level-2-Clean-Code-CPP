// Print digits in order pattern
/* Ex:                   1
						 2
	12345 >>>>>>>>>>	 3  >>>>>>>>>>> 54321 >>>>>>>
						 4
						 5
*/

#include<iostream>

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

int ReverseNumber(int Number)
{
	int Remainder = 0;
	int ReversedNumber = 0;

	while (Number > 0)
	{
		Remainder = Number % 10;
		Number /= 10;
		ReversedNumber = ReversedNumber * 10 + Remainder;
	}

	return ReversedNumber;
}

void PrintDigits(int Number) // 4321
{
	int Remainder = 0;
	cout << "\n\n\t\t*************** Digits Of " << Number << " In Order is **************\n";
	while (Number > 0)
	{ // 4321
		Remainder = Number % 10;
		Number /= 10;
		cout << "\t\t\t\t\t\t" << Remainder << "\n";
	}
	cout << "\t\t**************************" << "*******************************\n";

	cout << "\n\n";
}


int main()
{
	PrintDigits(ReverseNumber(ReadPositiveNumber("Plz Enter a Number ? \n")));

	return 0;
}