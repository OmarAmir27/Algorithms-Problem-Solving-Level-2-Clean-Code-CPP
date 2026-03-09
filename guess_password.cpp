// Guess a three-letter password

#include <iostream>
using namespace std;

const short A_IN_ASCII = 65;
const short Z_IN_ASCII = 90;

string ReadPassword()
{
	string Password = "";
	cout << "Plz Enter a Password that contains 3 Capital Letters ? \n";
	cin >> Password;
	return Password;
}

int GetTries(string Passwrod)
{
	string Word = "";
	short Tries = 0;

	for (int i = A_IN_ASCII; i <= Z_IN_ASCII; i++)
	{
		for (int j = A_IN_ASCII; j <= Z_IN_ASCII; j++)
		{
			for (int k = A_IN_ASCII; k <= Z_IN_ASCII; k++)
			{
				Word += char(i);
				Word += char(j);
				Word += char(k);
				cout << "Trial [" << ++Tries << "] : " << Word << "\n";
				if (Word == Passwrod)
					return Tries;

				Word = "";
			}
		}
	}
	return Tries;
}

void PrintTries(int Tries)
{
	cout << "\n\nTrials Number : " << Tries << " Trial(s)\n";
}


int main()
{

	PrintTries(GetTries(ReadPassword()));
	return 0;
}