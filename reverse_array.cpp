// Reverse elements of an array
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

void PrintArrayData(short Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		cout << Array[Counter] << " ";
	}
	cout << "\n\n";
}

void FillArrayWithRandomNumbersFrom1To100(short Array[100], short& ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		Array[Counter] = RandomNumber(1, 100);
	}
}

void CopyArrayInReverse(short SourceArray[100], short DestinationArray[100], short& ArrayLength)
{
	int IncreaseNumber = 0;
	for (short Counter = ArrayLength - 1; Counter >= 0; Counter--)
	{
		DestinationArray[IncreaseNumber] = SourceArray[Counter];
		IncreaseNumber++;
	}
}
void CopyArrayInReverseAnotherWay(short SourceArray[100], short DestinationArray[100], short& ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		DestinationArray[Counter] = SourceArray[ArrayLength - 1 - Counter];
	}
}

int main()
{
	srand((unsigned)time(NULL));

	short SourceArray[100];
	short DestinationArray[100];
	short ArrayLength = ReadPositiveNumber("Plz Enter How many Element do you want ? \n");

	FillArrayWithRandomNumbersFrom1To100(SourceArray, ArrayLength);

	cout << "\nArray Elements Before Reversed : ";
	PrintArrayData(SourceArray, ArrayLength);

	//CopyArrayInReverse(SourceArray, DestinationArray, ArrayLength);
	CopyArrayInReverseAnotherWay(SourceArray, DestinationArray, ArrayLength);


	cout << "\nArray Elements After Reversed : ";
	PrintArrayData(DestinationArray, ArrayLength);


	return 0;
}