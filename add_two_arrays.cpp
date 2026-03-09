// Add two arrays element-wise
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

void FillArrayWithRandomNumber(short Array[100], short ArrayLength)
{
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

void Sum2ArraysIntoThirdArray(short SourceArray[100], short DestinationArray[100], short ArraySum[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		ArraySum[Counter] = SourceArray[Counter] + DestinationArray[Counter];
	}
}


int main()
{
	srand((unsigned)time(NULL));

	short Array1[100];
	short Array2[100];
	short ArraySum[100];
	short ArrayLength = ReadPositiveNumber("Plz Enter How many Element do you want ? \n");


	FillArrayWithRandomNumber(Array1, ArrayLength);
	FillArrayWithRandomNumber(Array2, ArrayLength);

	cout << "\nArray1 Data : ";
	PrintArrayData(Array1, ArrayLength);

	cout << "\nArray2 Data : ";
	PrintArrayData(Array2, ArrayLength);

	Sum2ArraysIntoThirdArray(Array1, Array2, ArraySum, ArrayLength);

	cout << "\n( Sum Of Array1 and Array2 ) \n";
	cout << "Array3 Data : ";
	PrintArrayData(ArraySum, ArrayLength);

	return 0;
}