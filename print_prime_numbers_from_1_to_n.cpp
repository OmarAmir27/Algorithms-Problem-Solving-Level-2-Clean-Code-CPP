// Print prime numbers from 1 to N
// Problems for Print Prime Numbers From 1 To N

#include<iostream>
using namespace std;

enum class enPrimeOrNotPrime { NotPrime = 0, Prime = 1 };

const short START_PRINT_PRIME_NUMBERS = 1;

int ReadPositveNumber(string Message)
{
	int Number = 0;
	do
	{
		cout << Message;
		cin >> Number;
	} while (Number <= 0);

	return Number;
}

bool NumberEqual3Or2(const int& Number)
{
	return (Number == 2 || Number == 3);
}

enPrimeOrNotPrime CheckPrimeNumber(const int& Number)
{
	if (Number == 1)
		return enPrimeOrNotPrime::NotPrime;

	if (NumberEqual3Or2(Number))
		return enPrimeOrNotPrime::Prime;

	for (int Counter = 2; Counter <= sqrt(Number); Counter++)
	{
		if (Number % Counter == 0)
			return enPrimeOrNotPrime::NotPrime;
	}

	return enPrimeOrNotPrime::Prime;
}

void PrintPrimeNumbersFrom1ToN(const int& Number)
{
	cout << "\t\t\t------------------- \n";
	for (int Counter = START_PRINT_PRIME_NUMBERS; Counter <= Number; Counter++)
	{
		if (CheckPrimeNumber(Counter) == enPrimeOrNotPrime::Prime)
			cout << "\t\t\t | \t " << Counter << "\t | \n";
	}
	cout << "\t\t\t------------------- \n\n";
}

void PrintHeader(const int& END)
{
	cout << "\n\n";
	cout << "**************************************************************************\n";
	cout << "* \t\t\t\t\t\t\t\t\t *\n";
	cout << "* \t\t\t\t\t\t\t\t\t *\n";
	cout << "*\t\t\t Prime Numbers from " << START_PRINT_PRIME_NUMBERS << " To " << END << "\t\t\t *\n";
	cout << "* \t\t\t\t\t\t\t\t\t *\n";
	cout << "* \t\t\t\t\t\t\t\t\t *\n";
	cout << "**************************************************************************\n\n\n";
}

int main()
{
	int Number = ReadPositveNumber("Plz Enter a Number ? \n");

	PrintHeader(Number);
	PrintPrimeNumbersFrom1ToN(Number);

	return 0;
}
