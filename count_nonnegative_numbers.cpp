// Count non-negative numbers in an array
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

short ReadNumber(string Message)
{
	short Number = 0;

	cout << Message;
	cin >> Number;

	return Number;
}

short RandomNumber(short From, short To)
{
	return rand() % (To - From + 1) + From;
}

void FillArrayWithRandomNumbers(short Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		Array[Counter] = RandomNumber(-100, 100);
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

short CountPositiveNumbersInArray(short Array[100], short ArrayLength)
{
	short Count = 0;
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		if (Array[Counter] >= 0)
			Count++;
	}
	return Count;
}

int main()
{
	srand((unsigned)time(NULL));

	short SourceArray[100];
	short SourceArrayLength = 10;

	FillArrayWithRandomNumbers(SourceArray, SourceArrayLength);

	cout << "Source Array Data      : ";
	PrintArrayData(SourceArray, SourceArrayLength);

	cout << "Count Of Positive Numbers in Array is : " << CountPositiveNumbersInArray(SourceArray, SourceArrayLength);

	return 0;
}