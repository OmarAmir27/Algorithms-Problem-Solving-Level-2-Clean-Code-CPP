// Generate random numbers

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int RandomNumber(int From, int To)//10 , 15
{
	return rand() % (To - From + 1) + From; // 0 >>>>> 5  --------> 10 >>>>>>>> 15
}


int main()
{
	srand((unsigned)time(NULL));

	cout << RandomNumber(10, 15) << "\n";
	cout << RandomNumber(10, 15) << "\n";
	cout << RandomNumber(10, 15) << "\n";

	return 0;
}