// Compute sum of numbers in array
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
	cout << "\nOriginal Array Data : ";
	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		cout << Array[Counter] << " ";
	}
	cout << "\n\n";
}

short GetSumOfNumbersInArray(short Array[100], short ArrayLength)
{
	short Sum = 0;

	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		Sum += Array[Counter];
	}
	return Sum;
}

int main()
{
	srand((unsigned)time(NULL));

	short Array[100];
	short ArrayLength;

	FillArrayWithRandomNumber(Array, ArrayLength);
	PrintArrayData(Array, ArrayLength);

	cout << "Sum Of Number in Array : " << GetSumOfNumbersInArray(Array, ArrayLength) << "\n";


	return 0;
}