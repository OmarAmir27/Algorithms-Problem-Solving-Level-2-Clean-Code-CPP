// Generate random characters by type

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum class enCharaterType { CapitalLetter = 1, SmallLetter = 2, SpecialCharacter = 3, Digit = 4 };

int RandomNumber(int From, int To)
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

int main()
{
	srand((unsigned)time(NULL));


	cout << "Capital Letter    : " << GetRandomCharacter(enCharaterType::CapitalLetter) << "\n";
	cout << "Small Letter      : " << GetRandomCharacter(enCharaterType::SmallLetter) << "\n";
	cout << "Digit             : " << GetRandomCharacter(enCharaterType::Digit) << "\n";
	cout << "Special Character : " << GetRandomCharacter(enCharaterType::SpecialCharacter) << "\n";

	return 0;
}