#include<iostream>
using namespace std;

void ReadNumber(int& Num)
{
	cout << "please enter Number ? \n";
	cin >> Num;
}

void PrintRangeFromNto1(int Num)
{
	for (int i = 1; i <= Num; Num--)
	{
		cout << Num << endl;
	}
}

int main()
{
	int Num;

	ReadNumber(Num);
	PrintRangeFromNto1(Num);

	return 0;
}