// Copy prime numbers from one array to another
// Read Length Of Array
// Then Fill array with Random Numbers from 1 To 100
// Then Print Array Data

// Then Copy Only Prime Number in Source Array to Destination Array.
// Then Print Destination Array

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

enum class enPrimeOrNotPrime { NotPrime = 0, Prime = 1 };

short ReadPositiveNumber(string Message)
{
	short Number = 0;
	do
	{
		cout << Message;
		cin >> Number;
	} while (Number <= 0);

	return Number;
}

bool NumberIsEqual1(short Number)
{
	return (Number == 1);
}

bool isNumberEqual2Or3(short Number)
{
	return (Number == 2 || Number == 3);
}

enPrimeOrNotPrime CheckPrime(short Number)
{
	if (NumberIsEqual1(Number))
		return enPrimeOrNotPrime::NotPrime;

	if (isNumberEqual2Or3(Number))
		return enPrimeOrNotPrime::Prime;

	for (short Counter = 2; Counter * Counter <= Number; Counter++)
	{
		if (Number % Counter == 0)
			return enPrimeOrNotPrime::NotPrime;
	}

	return enPrimeOrNotPrime::Prime;
}

short RandomNumber(short From, short To)
{
	return rand() % (To - From + 1) + From;
}

void FillArrayWithRandomNumber(short Array[100], short& ArrayLength)
{
	ArrayLength = ReadPositiveNumber("Plz Enter How many Element do you want ? \n");
	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		Array[Counter] = RandomNumber(1, 100);
	}
}

void PrintArrayData(short Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		cout << Array[Counter] << " ";
	}
	cout << "\n\n";
}

void CopyOnlyPrimeNumberInAnotherArray(short SourceArray[100], short ArrayLength, short DestinationArray[100], short& DestinationArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		if (CheckPrime(SourceArray[Counter]) == enPrimeOrNotPrime::Prime)
		{
			DestinationArray[DestinationArrayLength] = SourceArray[Counter];
			DestinationArrayLength++;
		}
	}
}

int main()
{
	srand((unsigned)time(NULL));

	short SourceArray[100];
	short ArrayLength;

	FillArrayWithRandomNumber(SourceArray, ArrayLength);

	cout << "\nSource Array Data : ";
	PrintArrayData(SourceArray, ArrayLength);

	short DestinationArray[100];
	short DestinationArrayLength = 0;
	CopyOnlyPrimeNumberInAnotherArray(SourceArray, ArrayLength, DestinationArray, DestinationArrayLength);


	cout << "\nDestination Array That has only Prime Number : ";
	PrintArrayData(DestinationArray, DestinationArrayLength);

	return 0;
}