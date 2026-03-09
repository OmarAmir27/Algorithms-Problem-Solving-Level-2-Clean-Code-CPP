// Count frequency of each digit in a number

/* 12255222  >>>>>>>>>> Digit 1 Frequency is : 1 Times.
			 >>>>>>>>>> Digit 2 Frequency is : 5 Times.
			 >>>>>>>>>> Digit 5 Frequency is : 2 Times.
*/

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

short CountDigitFrequency(int Number, short Digit)
{
	short Freq = 0, Remainder = 0;

	while (Number > 0)
	{ // 1234 >>>>>> 4
		Remainder = Number % 10;
		Number /= 10;
		if (Remainder == Digit)
			Freq++;
	}

	return Freq;
}

bool DigitIsExist(int Number, short Digit)
{
	int Remainder = 0;
	while (Number > 0)
	{
		Remainder = Number % 10;
		Number /= 10;
		if (Remainder == Digit)
			return true;
	}
	return false;
}

void PrintDigitFrequency(int Number)
{
	for (int Counter = 0; Counter < 10; Counter++)
	{
		if (DigitIsExist(Number, Counter))
			cout << "\nDigit " << Counter << " Frequency is : " << CountDigitFrequency(Number, Counter) << " Time(s). \n";
	}
}

void PrintDigitFrequencyAnotherWay(int Number)
{
	short DigitFreq = 0;
	for (int Counter = 0; Counter < 10; Counter++)
	{
		DigitFreq = CountDigitFrequency(Number, Counter);
		if (DigitFreq > 0)
			cout << "\nDigit " << Counter << " Frequency is : " << DigitFreq << " Time(s). \n";
	}
}

int main()
{
	int Number = ReadPositiveNumber("Plz Enter a Number ? \n");

	PrintDigitFrequencyAnotherWay(Number);
	return 0;
}