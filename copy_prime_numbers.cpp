// Copy prime numbers from array
// Read Length Of Array
// Then Fill array1 with Random Numbers from 1 To 100
// Then Fill array2 with Random Numbers from 1 To 100
// Then Print Array1 Data
// Then Print Array2 Data
// Then Print Sum Array1 and Array2 Elements into Array3
// Then Print Array3 Data.

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

enum enPrimeOrNotPrime { NotPrime = 0, Prime = 1 };

short ReadNumber(string Message)
{
	short Number = 0;

	cout << Message;
	cin >> Number;

	return Number;
}

enPrimeOrNotPrime CheckPrime(short Number)
{
	if (Number == 1)
		return enPrimeOrNotPrime::NotPrime;
	if (Number == 2 || Number == 3)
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

void FillArrayWithRandomNumbers(short Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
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

void AddArrayElement(short Number, short Array[100], short& ArrayLength)
{
	Array[ArrayLength] = Number;
	ArrayLength++;
}

bool ReadMoreNumbers(string Message)
{
	bool ReadMore = true;
	cout << Message;
	cin >> ReadMore;
	return ReadMore;
}

void CopyPrimeNumbers(short SourceArray[100], short DestinationArray[100], short SourceArrayLength, short& DestinationArrayLength)
{
	for (short Counter = 0; Counter < SourceArrayLength; Counter++)
	{
		if (CheckPrime(SourceArray[Counter]) == enPrimeOrNotPrime::Prime)
		{
			AddArrayElement(SourceArray[Counter], DestinationArray, DestinationArrayLength);
		}
	}
}

int main()
{
	srand((unsigned)time(NULL));

	short SourceArray[100];
	short DestinationArray[100];
	short SourceArrayLength = 10;
	short DestinationArrayLength = 0;

	FillArrayWithRandomNumbers(SourceArray, SourceArrayLength);

	cout << "Source Array Data      : ";
	PrintArrayData(SourceArray, SourceArrayLength);

	CopyPrimeNumbers(SourceArray, DestinationArray, SourceArrayLength, DestinationArrayLength);

	cout << "Destination Array Data : ";
	PrintArrayData(DestinationArray, DestinationArrayLength);


	return 0;
}