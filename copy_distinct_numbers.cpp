// Copy distinct numbers removing duplicates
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
		Array[Counter] = RandomNumber(1, 100);
	}
}

short FindIndexOfNumberInArray(short Number, short Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		if (Array[Counter] == Number)
			return Counter;
	}
	return -1;
}

bool IsNumberInArray(short Number, short Array[100], short ArrayLength)
{
	return (FindIndexOfNumberInArray(Number, Array, ArrayLength) != -1);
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

void CopyDistinctNumbers(short SourceArray[100], short DestinationArray[100], short SourceArrayLength, short& DestinationArrayLength)
{
	for (short Counter = 0; Counter < SourceArrayLength; Counter++)
	{
		if (!IsNumberInArray(SourceArray[Counter], DestinationArray, DestinationArrayLength))
			AddArrayElement(SourceArray[Counter], DestinationArray, DestinationArrayLength);
	}
}

int main()
{
	srand((unsigned)time(NULL));

	short SourceArray[100] = { 10,10, 10,10,50,50,70,80 ,10,10 };
	short DestinationArray[100];
	short SourceArrayLength = 10;
	short DestinationArrayLength = 0;

	//FillArrayWithRandomNumbers(SourceArray, SourceArrayLength);

	cout << "Source Array Data      : ";
	PrintArrayData(SourceArray, SourceArrayLength);

	CopyDistinctNumbers(SourceArray, DestinationArray, SourceArrayLength, DestinationArrayLength);

	cout << "Destination Array Data : ";
	PrintArrayData(DestinationArray, DestinationArrayLength);


	return 0;
}