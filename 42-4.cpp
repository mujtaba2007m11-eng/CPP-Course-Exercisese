#include<iostream>
using namespace std;

void ReadNumber(int& Num)
{
	cout << "please enter Number ? \n";
	cin >> Num;
}

void PrintResult(int Num)
{
	int Result = 0;
	for (int i = 0; i <= Num; i = i + 2)
	{
		Result = Result + i;
	}
	cout << Result << endl;
}

int main()
{
	int Num;
	ReadNumber(Num);
	PrintResult(Num);

	return 0;
}
