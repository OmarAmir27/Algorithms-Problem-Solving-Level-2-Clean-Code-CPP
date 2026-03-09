// Search for a number in an array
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

void PrintArrayData(short Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		cout << Array[Counter] << " ";
	}
	cout << "\n\n";
}

int main()
{
	srand((unsigned)time(NULL));

	short Array[100];
	short ArrayLength = ReadPositiveNumber("How many Element you want ? \n");


	FillArrayWithRandomNumbers(Array, ArrayLength);

	cout << "Array Data : \n";
	PrintArrayData(Array, ArrayLength);

	short NumberToSearch = ReadPositiveNumber("Plz Enter a Number to Search For ? \n");
	short IndexOfNumberToSearch = FindIndexOfNumberInArray(NumberToSearch, Array, ArrayLength);
	cout << "\nThe Number you are looking for is : " << NumberToSearch << "\n";

	if (IndexOfNumberToSearch == -1)
		cout << "The Number is Not Found !!! :-( \n";
	else
	{
		cout << "The Number Found at Position : " << IndexOfNumberToSearch << "\n";
		cout << "The Number Found its Order : " << IndexOfNumberToSearch + 1 << "\n";
	}


	return 0;
}