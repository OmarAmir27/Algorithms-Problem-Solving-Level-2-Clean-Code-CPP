// Custom ceiling function

#include <iostream>
using namespace std;

float ReadNumber()
{
	float Number = 0;

	cout << "Plz Enter a Number ? \n";
	cin >> Number;

	return Number;
}

int IntPartFromFloatNumber(float Number)
{
	return Number;
}
float FractionPart(float Number)
{
	return Number - (int)Number;
}

bool CheckPositive(float Number)
{
	return Number >= 0 ? true : false;
}

// 10.7 >>>>>>>>>>>> 11
// 10.3 >>>>>>>>>>>> 11
// -10.3 >>>>>>>>>>>> -10

int MyCeil(float Number)
{
	int IntPart = IntPartFromFloatNumber(Number);
	float FracPart = FractionPart(Number);
	if (abs(FracPart) > 0)
	{
		if (CheckPositive(Number))
			return IntPart + 1;
		else
			return IntPart;
	}
	else
		return IntPart;
}

int main()
{
	float Number = ReadNumber();

	cout << "My Floor Result  : " << MyCeil(Number) << "\n";
	cout << "C++ Floor Result : " << ceil(Number) << "\n";
	return 0;
}