// Check if a number is a palindrome

#include <iostream>
using namespace std;

enum class enPalindromeOrNot { NotPalindrome = 0, Palindrome = 1 };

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

int ReversedNumber(int Number)
{
	int Remainder = 0;
	int ReversedNumber = 0;

	while (Number > 0)
	{
		Remainder = Number % 10;
		Number /= 10;
		ReversedNumber = ReversedNumber * 10 + Remainder;
	}

	return ReversedNumber;
}

enPalindromeOrNot CheckPalindrome(int Number)
{
	return (Number == ReversedNumber(Number)) ? enPalindromeOrNot::Palindrome : enPalindromeOrNot::NotPalindrome;
}

void PrintResult(enPalindromeOrNot Result)
{
	if (Result == enPalindromeOrNot::Palindrome)
		cout << "This Number is >>>>>>>>>> Palindrome \n";
	else
		cout << "This Number is >>>>>>>>>> Not Palindrome \n";
}

int main()
{
	PrintResult(CheckPalindrome(ReadPositiveNumber("Plz Enter a Number ? \n")));
	return 0;
}