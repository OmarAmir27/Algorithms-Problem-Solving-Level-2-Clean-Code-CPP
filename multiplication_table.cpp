// Print multiplication table from 1 to 10
// Print Multiplications Table From 1 To 10 using setw

#include <iostream>
#include<iomanip>
using namespace std;

const short START_NUMBER_IN_MULTIPLICATION = 1;
const short END_NUMBER_IN_MULTIPLICATION = 10;

void PrintHeaderOfTheTable()
{
    cout << "\n\n";
    cout << setw(83) << "Multiplication Table From " << START_NUMBER_IN_MULTIPLICATION << " To " << END_NUMBER_IN_MULTIPLICATION << "\n\n\n";

    cout << setw(21);

    for (int i = START_NUMBER_IN_MULTIPLICATION; i <= END_NUMBER_IN_MULTIPLICATION; i++)
    {
        cout << i << setw(10);
    }
}

void PrintSeperator()
{
    cout << "\n\n";
    cout << "-----------------------------------------------------------------------------------------------------------------\n";
}

void ColumnSeperator(int i)
{
    if (i != 10)
        cout << setw(10);
    else
        cout << setw(9);

    cout << "|";
}

void PrintMultiplicationTableFrom1To10()
{

    for (int i = START_NUMBER_IN_MULTIPLICATION; i <= END_NUMBER_IN_MULTIPLICATION; i++)
    {
        cout << i;
        ColumnSeperator(i);

        for (int j = START_NUMBER_IN_MULTIPLICATION; j <= END_NUMBER_IN_MULTIPLICATION; j++)
        {
            cout << setw(10) << i * j;
        }
        cout << "\n";
    }
}

int main()
{
    PrintHeaderOfTheTable();
    PrintSeperator();
    PrintMultiplicationTableFrom1To10();
}
