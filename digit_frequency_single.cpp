// Count frequency of a given digit in a number

// 1225222 >>>>>>>>>> Digit 2 Frequency is : 5 Times 

#include <iostream>

using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number = 0;
	do
	{
		cout << Message;
		cin >> Number;
	} while (Number < 0);

	return Number;
}

short GetFreq(int Number, short Digit)
{
	short Freq = 0, Remainder = 0;

	while (Number > 0)
	{ // 1234
		Remainder = Number % 10;
		Number /= 10;
		if (Remainder == Digit)
			Freq++;
	}

	return Freq;
}

int main()
{
	int Number = ReadPositiveNumber("Plz Enter a Number ? \n");
	short Digit = ReadPositiveNumber("Plz Enter a Number that you need to Calculate how many Frequency ? \n");

	cout << "\n\nDigit " << Digit << " Frequency is : " << GetFreq(Number, Digit) << " Time(s). \n\n";

	return 0;
}