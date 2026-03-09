// Print all perfect numbers from 1 to N

#include <iostream>

using namespace std;
const short START_PRINT_PERFECT_NUMBERS = 1;

enum class enPerfectOrNotPerfect { NotPerfect = 0, Perfect = 1 };

int ReadPositveNumber(const string& Message)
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

enPerfectOrNotPerfect CheckPerfectOrNot(const int& Number)
{
	if (Number == SumOfDivided(Number))
		return enPerfectOrNotPerfect::Perfect;
	else
		return enPerfectOrNotPerfect::NotPerfect;
}

void PrintPerfectNumbersFrom1ToN(const int& Number)
{
	cout << "\t\t\t\t\t\t\t------------------ \n";
	for (int i = START_PRINT_PERFECT_NUMBERS; i <= Number; i++)
	{
		if (CheckPerfectOrNot(i) == enPerfectOrNotPerfect::Perfect)
			cout << "\t\t\t\t\t\t\t| \t" << i << " \t |\n";
	}
	cout << "\t\t\t\t\t\t\t------------------ \n\n";
}

void PrintHeader(const int& END)
{
	cout << "\n\n";
	cout << "\t\t\t**************************************************************************\n";
	cout << "\t\t\t* \t\t\t\t\t\t\t\t\t *\n";
	cout << "\t\t\t* \t\t\t\t\t\t\t\t\t *\n";
	cout << "\t\t\t*\t\t\t Perfect Numbers from " << START_PRINT_PERFECT_NUMBERS << " To " << END << "\t\t\t *\n";
	cout << "\t\t\t* \t\t\t\t\t\t\t\t\t *\n";
	cout << "\t\t\t* \t\t\t\t\t\t\t\t\t *\n";
	cout << "\t\t\t**************************************************************************\n\n\n";
}

int main()
{
	int Number = ReadPositveNumber("Plz Enter a Number ? \n");

	PrintHeader(Number);
	PrintPerfectNumbersFrom1ToN(Number);

	return 0;
}