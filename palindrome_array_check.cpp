// Check if an array is palindrome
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

void FillArray(short SourceArray[100], short& SourceArrayLength)
{
	SourceArrayLength = 6;

	SourceArray[0] = 10;
	SourceArray[1] = 20;
	SourceArray[2] = 30;
	SourceArray[3] = 30;
	SourceArray[4] = 20;
	SourceArray[5] = 10;
}

void PrintArrayElements(short SourceArray[100], short& SourceArrayLength)
{
	for (short Counter = 0; Counter < SourceArrayLength; Counter++)
	{
		cout << SourceArray[Counter] << " ";
	}
	cout << "\n\n";
}

bool IsPalindromeArray(short SourceArray[100], short SourceArrayLength)
{
	for (short Counter = 0; Counter < SourceArrayLength; Counter++)
	{
		if (SourceArray[Counter] != SourceArray[SourceArrayLength - 1 - Counter])
			return false;
	}
	return true;
}


int main()
{
	srand((unsigned)time(NULL));

	short SourceArray[100], SourceArrayLength;

	FillArray(SourceArray, SourceArrayLength);

	cout << "Source Array Data : ";
	PrintArrayElements(SourceArray, SourceArrayLength);

	if (IsPalindromeArray(SourceArray, SourceArrayLength))
		cout << "YES, Array is Palidrome :-) \n";
	else
		cout << "NO, Array is NOT Palidrome :-( \n";


	return 0;
}