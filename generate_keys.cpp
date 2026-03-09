// Generate keys from letters and characters
// Random Number for >>>>>> Capital Letter - Small Letter - Speical Character - Digit

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum class enCharacterType { CapitalLetter = 1, SmallLetter = 2, SpecialCharacter = 3, Digit = 4 };

int ReadPositiveNumber(string Message)
{
	int Number = 0;
	do
	{
		cout << Message;
		cin >> Number;
	} while (Number <= 0);

	return Number;
}

int RandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

char GetRandomCharacter(const enCharacterType& CharacterType)
{
	switch (CharacterType)
	{
	case enCharacterType::CapitalLetter:
		return char(RandomNumber(65, 90));
	case enCharacterType::SmallLetter:
		return char(RandomNumber(97, 122));
	case enCharacterType::SpecialCharacter:
		return char(RandomNumber(32, 47));
	case enCharacterType::Digit:
		return char(RandomNumber(48, 57));
	}
}

string GenerateWord(const enCharacterType& CharacterType, short Length)
{
	string Word = "";
	for (int i = 1; i <= Length; i++)
	{
		Word += GetRandomCharacter(CharacterType);
	}
	return Word;
}

string GenerateKey(const enCharacterType& CharacterType, short Length)
{
	string Key = "";

	Key += GenerateWord(CharacterType, Length) + "-";
	Key += GenerateWord(CharacterType, Length) + "-";
	Key += GenerateWord(CharacterType, Length) + "-";
	Key += GenerateWord(CharacterType, Length);

	return Key;
}

void GenerateKeys(short NumberOfKeys)
{
	for (int Counter = 1; Counter <= NumberOfKeys; Counter++)
	{
		cout << "Key [" << Counter << "] : " << GenerateKey(enCharacterType::CapitalLetter, 4) << "\n";
	}
}

int main()
{
	srand((unsigned)time(NULL));

	short Number = ReadPositiveNumber("Plz Enter How many keys to generate ? \n");
	GenerateKeys(Number);

	return 0;
}