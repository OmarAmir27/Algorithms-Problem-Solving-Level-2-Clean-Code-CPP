// Find maximum in random array
// Read Length Of Array
// Then Fill array with Random Numbers from 1 To 100
// Then Print Array Data
// Then Get Maximum Number in Array
// Then Print Maximum Number in Array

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

short RandomNumber(short From, short To) // 1 ,100
{
	return rand() % (To - From + 1) + From; // 0 >>>> 99    -------> 1 >>>>>> 100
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
	cout << "\nOriginal Array Data : ";
	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		cout << Array[Counter] << " ";
	}
	cout << "\n\n";
}

short GetMaxNumberInArray(short Array[100], short ArrayLength)
{
	short MaxNumber = 0;

	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		if (Array[Counter] > MaxNumber)
			MaxNumber = Array[Counter];
	}
	return MaxNumber;
}

int main()
{
	srand((unsigned)time(NULL));

	short Array[100];
	short ArrayLength;

	FillArrayWithRandomNumber(Array, ArrayLength);
	PrintArrayData(Array, ArrayLength);

	cout << "Max Number in Array : " << GetMaxNumberInArray(Array, ArrayLength) << "\n";


	return 0;
}