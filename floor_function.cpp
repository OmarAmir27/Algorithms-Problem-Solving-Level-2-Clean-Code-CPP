// Custom floor function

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

bool CheckPositive(float Number)
{
	return Number >= 0 ? true : false;
}

// 10.7 >>>>>>>>>>>> 10
// 10.3 >>>>>>>>>>>> 10
// -10.3 >>>>>>>>>>>> -11

int MyFloor(float Number)
{
	int IntPart = IntPartFromFloatNumber(Number);
	if (CheckPositive(Number))
		return IntPart;
	else
		return IntPart - 1;
}

int main()
{
	float Number = ReadNumber();

	cout << "My Floor Result  : " << MyFloor(Number) << "\n";
	cout << "C++ Floor Result : " << floor(Number) << "\n";
	return 0;
}