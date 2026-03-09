// Custom square root function

#include <iostream>
using namespace std;

float ReadPositiveNumber()
{
	float Number = 0;

	cout << "Plz Enter a Positive Number ? \n";
	cin >> Number;

	return Number;
}

float MySqrt(float Number)
{
	return pow(Number, 0.5);
}

int main()
{
	float Number = ReadPositiveNumber();

	cout << "My Sqrt Result  : " << MySqrt(Number) << "\n";
	cout << "C++ Sqrt Result : " << sqrt(Number) << "\n";
	return 0;
}