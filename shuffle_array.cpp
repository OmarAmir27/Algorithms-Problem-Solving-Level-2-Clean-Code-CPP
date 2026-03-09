// Shuffle an array randomly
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

void FillArrayFrom1ToN(short Array[100], short& ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		Array[Counter] = Counter + 1;
	}
}

void Swap(short& A, short& B)
{
	short Temp = A;
	A = B;
	B = Temp;
}

void ShuffleArray(short Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		Swap(Array[RandomNumber(1, ArrayLength) - 1], Array[RandomNumber(1, ArrayLength) - 1]);
	}
}

int main()
{
	srand((unsigned)time(NULL));

	short Array1[100];
	short ArrayLength = ReadPositiveNumber("Plz Enter How many Element do you want ? \n");

	FillArrayFrom1ToN(Array1, ArrayLength);

	cout << "\nArray Elements Before Shuffle : ";
	PrintArrayData(Array1, ArrayLength);

	ShuffleArray(Array1, ArrayLength);

	cout << "\nArray Elements After Shuffle : ";
	PrintArrayData(Array1, ArrayLength);


	return 0;
}