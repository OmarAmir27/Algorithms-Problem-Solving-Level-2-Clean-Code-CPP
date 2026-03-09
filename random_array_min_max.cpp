// Find min and max in random array
// Read Length Of Array
// Then Fill array with Random Numbers from 1 To 100
// Then Print Array Data

// Then Get Minimum Number in Array
// Then Print Minimum Number in Array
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

short GetMinumberInArray(short Array[100], short ArrayLength)
{
	//short MinNumber = 100;
	short MinNumber = Array[0];

	for (int Counter = 0; Counter < ArrayLength; Counter++)
	{
		if (Array[Counter] < MinNumber)
			MinNumber = Array[Counter];
	}
	return MinNumber;
}

int main()
{
	srand((unsigned)time(NULL));

	short Array[100];
	short ArrayLength = 0;

	FillArrayWithRandomNumber(Array, ArrayLength);
	PrintArrayData(Array, ArrayLength);

	cout << "Max Number in Array : " << GetMaxNumberInArray(Array, ArrayLength) << "\n";
	cout << "Min Number in Array : " << GetMinumberInArray(Array, ArrayLength) << "\n";


	return 0;
}