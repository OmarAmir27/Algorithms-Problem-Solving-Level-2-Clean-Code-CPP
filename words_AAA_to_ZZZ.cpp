// Print words from AAA to ZZZ

#include <iostream>
using namespace std;

const short A_IN_ASCII = 65;
const short Z_IN_ASCII = 90;

void PrintLetterFromAAAToZZZ()
{
	cout << "\n\n";

	for (int i = A_IN_ASCII; i <= Z_IN_ASCII; i++)
	{
		cout << "\n>>>>>>>>" << char(i) << "\n";

		for (int j = A_IN_ASCII; j <= Z_IN_ASCII; j++)
		{
			cout << "\n>>>>>>>>" << char(i) << char(j) << "\n";
			for (int k = A_IN_ASCII; k <= Z_IN_ASCII; k++)
			{
				cout << char(i) << char(j) << char(k);
				cout << "\n";
			}

			cout << "\n";
		}

		cout << "\n";
	}
}

int main()
{
	PrintLetterFromAAAToZZZ();
	return 0;
}