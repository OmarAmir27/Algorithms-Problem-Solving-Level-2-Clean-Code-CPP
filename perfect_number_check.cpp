// Check if a number is perfect

#include <iostream>

using namespace std;
const short START_PRINT_PERFECT_NUMBERS = 1;

enum class enPerfectOrNotPerfect { NotPerfect = 0, Perfect = 1 };

int ReadPositveNumber(const string &Message)
{
	int Number = 0;
	do
	{
		cout << Message;
		cin >> Number;
	} while (Number <= 0);

	return Number;
}

int SumOfDivided(const int& Number)
{
	int Sum = 0;
	for (int i = 1; i <= Number / 2; i++)
	{
		if (Number % i == 0)
			Sum += i;
	}
	return Sum;
}

enPerfectOrNotPerfect CheckPerfectOrNot(const int &Number)
{
	if (Number == SumOfDivided(Number))
		return enPerfectOrNotPerfect::Perfect;
	else
		return enPerfectOrNotPerfect::NotPerfect;
}

void PrintPerfect(const enPerfectOrNotPerfect &PerfertOrNot)
{
	if (PerfertOrNot == enPerfectOrNotPerfect::Perfect)
		cout << "Number is Perfect \n";
	else
		cout << "number is Not Perfect \n";
}

int main()
{
	PrintPerfect(CheckPerfectOrNot(ReadPositveNumber("Plz Enter a Number ? \n")));

	return 0;
}