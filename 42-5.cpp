#include <iostream>
using namespace std;

void ReadNumber(int& Num)
{
	cout << "please enter Number Postive ? \n";
	cin >> Num;
}

void PrintResult(int Num)
{
	int Factorial = 1;

	for (int i = 1; i <= Num; Num--)
	{
		Factorial = Factorial * Num;
	}

	cout << Factorial << endl;
}

int main()
{
	int Num;
	ReadNumber(Num);
	PrintResult(Num);

	return 0;
}