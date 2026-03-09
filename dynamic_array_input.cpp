// Input numbers into array until stopped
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

void InputUserNumebrsInArray(short Array[100], short& ArrayLength)
{
	bool ReadMore = true;
	do
	{
		AddArrayElement(ReadNumber("Plz Enter a Number ? \n"), Array, ArrayLength);
		ReadMore = ReadMoreNumbers("Do You want to add more Numbers ? \n");
	} while (ReadMore);
}

int main()
{
	srand((unsigned)time(NULL));

	short Array[100];
	short ArrayLength = 0;

	InputUserNumebrsInArray(Array, ArrayLength);

	cout << "\nArray Length = " << ArrayLength << "\n";
	cout << "Array Data : ";
	PrintArrayData(Array, ArrayLength);


	return 0;
}