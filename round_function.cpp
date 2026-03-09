// Custom rounding implementation

#include <iostream>
using namespace std;

float ReadNumber()
{
	float Number = 0;
	cout << "Plz Enter a Number ? \n";
	cin >> Number;
	return Number;
}

int GetIntNumberFromFloat(float Number)
{
	return Number;
}

float FractionPart(float Number)
{
	return Number - (int)Number;
}

bool CheckPositiveNumber(float Number)
{
	return Number > 0 ? true : false;
}

int MyRound(float Number)
{
	float Fraction = FractionPart(Number);
	int IntPart = GetIntNumberFromFloat(Number);

	if (abs(Fraction) >= .5)
	{
		if (CheckPositiveNumber(Number))
			return IntPart + 1;
		else
			return IntPart - 1;
	}
	else
		return IntPart;
}


int main()
{
	float Number = ReadNumber();

	cout << "C++ Round Result : " << round(Number) << "\n";
	cout << "MY Round Result  : " << MyRound(Number) << "\n";
	return 0;
}