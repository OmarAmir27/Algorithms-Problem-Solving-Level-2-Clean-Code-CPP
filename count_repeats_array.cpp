// Count how many times a number repeats in an array
// Read Array Data From User.
// Then Ask User To Enter Number you want to Check How many Repeated 
// Then Print Array Data
// Then Print Count of Repeated.

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

short ReadPositiveNumber(string Message)
{
	int Number = 0;
	do
	{
		cout << Message;
		cin >> Number;
	} while (Number <= 0);

	return Number;
}

void ReadArrayData(short arr[100], short& Length)
{
	Length = ReadPositiveNumber("Plz Enter How many Numbers you want to enter ? \n");
	for (int Counter = 0; Counter < Length; Counter++)
	{
		cout << "Element [" << Counter + 1 << "] : ";
		cin >> arr[Counter];
		cout << "\n";
	}
}

void PrintArrayData(short arr[100], short Length)
{
	cout << "\n\nOriginal Arary Data : ";
	for (int Counter = 0; Counter < Length; Counter++)
	{
		cout << arr[Counter] << " ";
	}
	cout << "\n\n";
}

short CountNumberRepeated(short array[100], short Length, short CheckNumber)
{
	short TimeRepeated = 0;
	for (int Counter = 0; Counter < Length; Counter++)
	{
		if (array[Counter] == CheckNumber)
			TimeRepeated++;
	}

	return TimeRepeated;
}

int main()
{
	srand((unsigned)time(NULL));

	short arr[100];
	short ArrayLength = 0;

	ReadArrayData(arr, ArrayLength);
	short NumberForCheck = ReadPositiveNumber("Plz Enter a Number you want to Check ? \n");

	PrintArrayData(arr, ArrayLength);

	cout << NumberForCheck << " is repeated : " <<
		CountNumberRepeated(arr, ArrayLength, NumberForCheck) << " time(s).\n\n";

	return 0;
}