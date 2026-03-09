// Generate array of random keys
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

enum class enCharaterType { CapitalLetter = 1, SmallLetter = 2, SpecialCharacter = 3, Digit = 4 };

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

char GetRandomCharacter(const enCharaterType& CharaterType)
{
	switch (CharaterType)
	{
	case enCharaterType::CapitalLetter:
		return char(RandomNumber(65, 90));
	case enCharaterType::SmallLetter:
		return char(RandomNumber(97, 122));
	case enCharaterType::SpecialCharacter:
		return char(RandomNumber(32, 47));
	case enCharaterType::Digit:
		return char(RandomNumber(48, 57));
	}
}

string GenerateWord(const enCharaterType& CharaterType, short WordCharacter)
{
	string Word = "";
	for (short Counter = 1; Counter <= WordCharacter; Counter++)
	{
		Word += GetRandomCharacter(CharaterType);
	}

	return Word;
}

string GenerateKey(const enCharaterType& CharaterType, short WordCharacter)
{
	string Key = GenerateWord(CharaterType, WordCharacter) + "-";
	Key += GenerateWord(CharaterType, WordCharacter) + "-";
	Key += GenerateWord(CharaterType, WordCharacter) + "-";
	Key += GenerateWord(CharaterType, WordCharacter);

	return Key;
}

void FillArrayWithKeys(string arr[100], short Length, const enCharaterType& CharaterType, short WordCharacter)
{
	for (short Counter = 0; Counter < Length; Counter++)
	{
		arr[Counter] = GenerateKey(CharaterType, WordCharacter);
	}
}

void PrintArrayData(string Array[100], short ArrayLength)
{
	for (short Counter = 0; Counter < ArrayLength; Counter++)
	{
		cout << "Array[" << Counter << "] : " << Array[Counter] << "\n";
	}
	cout << "\n\n";
}

int main()
{
	srand((unsigned)time(NULL));

	string ArrayOfKeys[100];
	short ArrayLength = ReadPositiveNumber("How many Keys you want to generate ? \n");

	FillArrayWithKeys(ArrayOfKeys, ArrayLength, enCharaterType::SmallLetter, 5);

	PrintArrayData(ArrayOfKeys, ArrayLength);


	return 0;
}