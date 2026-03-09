// Copy one array to another
// Read Length Of Array
// Then Fill array with Random Numbers from 1 To 100
// Then Print Array Data
// Then Get Sum Of Number in Array
// Then Print Sum Of Number in Array

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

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
	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		cout << Array[Counter] << " ";
	}
	cout << "\n\n";
}

void CopyArray(short SourceArray[100], short ArrayLength, short DestinationArray[100])
{
	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		DestinationArray[Counter] = SourceArray[Counter];
	}
}


int main()
{
	srand((unsigned)time(NULL));

	short SourceArray[100];
	short ArrayLength;

	FillArrayWithRandomNumber(SourceArray, ArrayLength);

	cout << "\nSource Array Data      : ";
	PrintArrayData(SourceArray, ArrayLength);

	short DestinationArray[100];
	CopyArray(SourceArray, ArrayLength, DestinationArray);

	cout << "\nDestination Array Data : ";
	PrintArrayData(DestinationArray, ArrayLength);

	return 0;
}
